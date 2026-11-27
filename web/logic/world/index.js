// World module: interactions, characters, input and scene-object state (logic only).
export { World } from './world.js';
export { SceneObjects } from './sceneObjects.js';
export { UnityEvent } from './unityEvent.js';
export { InteractionTarget, LookInteraction, TalkInteraction, SceneChangeInteraction, ConversationTrigger } from './interactions.js';
export { GameCharacter, CharacterPathingController, CharacterAbility } from './character.js';
export { InventoryItem, UsableItem } from './items.js';
export { ConditionalExistence, RequireQuestState } from './state.js';
export { WorldInput } from './worldInput.js';
export { WORLD_CONFIG } from './config.js';
