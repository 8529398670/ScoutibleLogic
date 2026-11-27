// HTTP adapter. Logic never calls fetch directly so tests can fake the server.
// request() resolves to { status, text, networkError } and never rejects.
export class FetchHttp {
  constructor(fetchImpl = globalThis.fetch?.bind(globalThis)) { this.fetch = fetchImpl; }
  async request({ method = 'GET', url, headers = {}, body }) {
    try {
      const r = await this.fetch(url, { method, headers, body });
      return { status: r.status, text: await r.text(), networkError: false };
    } catch (e) {
      return { status: 0, text: '', networkError: true, error: String(e) };
    }
  }
}

/** Scriptable fake: push handlers; each request is recorded in `log`. */
export class FakeHttp {
  constructor(handler = () => ({ status: 200, text: '{}' })) { this.handler = handler; this.log = []; }
  async request(req) {
    this.log.push(req);
    const r = await this.handler(req);
    return { status: 200, text: '', networkError: false, ...r };
  }
}
