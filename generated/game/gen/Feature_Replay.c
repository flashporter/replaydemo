/* Feature_Replay.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Feature_Replay_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef Feature_Replay_gcRefs[] = {
	{(uint16_t)offsetof(Feature_Replay, _listeners), 1},
	{(uint16_t)offsetof(Feature_Replay, _dispatchTarget), 1},
	{(uint16_t)offsetof(Feature_Replay, name), 0},
	{(uint16_t)offsetof(Feature_Replay, _mask), 0},
	{(uint16_t)offsetof(Feature_Replay, _maskOwner), 0},
	{(uint16_t)offsetof(Feature_Replay, _parent), 0},
	{(uint16_t)offsetof(Feature_Replay, loadedBy), 0},
	{(uint16_t)offsetof(Feature_Replay, blendMode), 0},
	{(uint16_t)offsetof(Feature_Replay, filters), 0},
	{(uint16_t)offsetof(Feature_Replay, scrollRect), 0},
	{(uint16_t)offsetof(Feature_Replay, opaqueBackground), 1},
	{(uint16_t)offsetof(Feature_Replay, accessibilityProperties), 1},
	{(uint16_t)offsetof(Feature_Replay, scale9Grid), 0},
	{(uint16_t)offsetof(Feature_Replay, _clipBd), 0},
	{(uint16_t)offsetof(Feature_Replay, _filterBd), 0},
	{(uint16_t)offsetof(Feature_Replay, _cacheBd), 0},
	{(uint16_t)offsetof(Feature_Replay, _ct), 0},
	{(uint16_t)offsetof(Feature_Replay, focusRect), 1},
	{(uint16_t)offsetof(Feature_Replay, contextMenu), 1},
	{(uint16_t)offsetof(Feature_Replay, _children), 0},
	{(uint16_t)offsetof(Feature_Replay, hitArea), 0},
	{(uint16_t)offsetof(Feature_Replay, soundTransform), 1},
	{(uint16_t)offsetof(Feature_Replay, _graphics), 0},
	{(uint16_t)offsetof(Feature_Replay, _state), 0},
	{(uint16_t)offsetof(Feature_Replay, _mouse), 0},
	{(uint16_t)offsetof(Feature_Replay, _iState), 0},
	{(uint16_t)offsetof(Feature_Replay, _requestedState), 0},
	{(uint16_t)offsetof(Feature_Replay, _focus), 0},
	{(uint16_t)offsetof(Feature_Replay, _soundTray), 0},
	{(uint16_t)offsetof(Feature_Replay, _soundTrayBars), 0},
	{(uint16_t)offsetof(Feature_Replay, _debugger), 0},
	{(uint16_t)offsetof(Feature_Replay, _replay), 0},
	{(uint16_t)offsetof(Feature_Replay, _replayCancelKeys), 0},
	{(uint16_t)offsetof(Feature_Replay, _replayCallback), 1},
};
const As3Class Feature_Replay_class = {
	"Feature_Replay", &FlxGame_class, (void *(*)(void))Feature_Replay_new,
	.gvt = &Feature_Replay_gvt,
	.gcRefs = Feature_Replay_gcRefs,
	.gcRefCount = 34,
};

Feature_Replay *Feature_Replay_new(void)
{
	if (!Feature_Replay_inited)
		Feature_Replay_static_init();
	Feature_Replay *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Feature_Replay_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->_soundTrayTimer = NAN;
	AS3_STORE_WB_ANY(self->_replayCallback, ANY_NULL);
	Feature_Replay_ctor(self);
	return self;
}

void Feature_Replay_ctor(Feature_Replay *self)
{
	SUPER(FlxGame_ctor((FlxGame *)self, 400, 300, &MenuState_class, 1, 20, 20, false));
}

bool Feature_Replay_inited;
void Feature_Replay_static_init(void)
{
	if (Feature_Replay_inited)
		return;
	Feature_Replay_inited = true;
	FlxGame_static_init();
}
