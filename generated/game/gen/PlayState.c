/* PlayState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char PlayState_img_autoChange[] = "asst/tiles.png";
const char PlayState_map_simple[] = "asst/simpleMap.csv";
bool PlayState_recording = false;
bool PlayState_replaying = false;

static const GameVT PlayState_gvt = {
	.FlxBasic_destroy = (void *)FlxGroup_destroy,
	.FlxBasic_preUpdate = (void *)FlxGroup_preUpdate,
	.FlxBasic_update = (void *)PlayState_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)FlxGroup_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxGroup_kill,
	.FlxState_create = (void *)PlayState_create,
};
static const As3GcRef PlayState_gcRefs[] = {
	{(uint16_t)offsetof(PlayState, cameras), 0},
	{(uint16_t)offsetof(PlayState, members), 0},
	{(uint16_t)offsetof(PlayState, _sortIndex), 0},
	{(uint16_t)offsetof(PlayState, hintText), 0},
	{(uint16_t)offsetof(PlayState, simpleTilemap), 0},
	{(uint16_t)offsetof(PlayState, thePlayer), 0},
	{(uint16_t)offsetof(PlayState, theCursor), 0},
};
const As3Class PlayState_class = {
	"PlayState", &FlxState_class, (void *(*)(void))PlayState_new,
	.gvt = &PlayState_gvt,
	.gcRefs = PlayState_gcRefs,
	.gcRefCount = 7,
};

PlayState *PlayState_new(void)
{
	PlayState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PlayState_class;
	self->length = NAN;
	PlayState_ctor(self);
	return self;
}

void PlayState_ctor(PlayState *self)
{
	SUPER(FlxState_ctor((FlxState *)self));
}

void PlayState_create(PlayState *self)
{
	const char *_t1;
	AS3_SELF(self);
	FlxG_set_framerate(60);
	FlxG_set_flashFramerate(60);
	Mouse_hide((Mouse *)FlxG_mouse);
	/* Set up the TILEMAP */
	AS3_STORE_FIELD(FlxTilemap *, self, self->simpleTilemap, FlxTilemap_new());
	_t1 = as3_obj_str(Embed_bytes(PlayState_map_simple)), FlxTilemap_loadMap((FlxTilemap *)self->simpleTilemap, _t1, PlayState_img_autoChange, 25, 25, FlxTilemap_AUTO, 0, 1, 1);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->simpleTilemap);
	AS3_NN(FlxTilemap *, self->simpleTilemap)->y -= 15;
	/* Set up the cursor */
	AS3_STORE_FIELD(FlxSprite *, self, self->theCursor, FlxSprite_makeGraphic((FlxSprite *)(FlxSprite_new(0, 0, NULL)), 6, 6, 0xFFFF0000u, false, NULL));
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->theCursor);
	/* Set up the Player */
	AS3_STORE_FIELD(FlxSprite *, self, self->thePlayer, FlxSprite_makeGraphic((FlxSprite *)(FlxSprite_new(0, 0, NULL)), 12, 12, 0xFF8CF1FFu, false, NULL));
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->thePlayer)->maxVelocity)->x = 80;
	/* Theses are pysics settings, */
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->thePlayer)->maxVelocity)->y = 200;
	/* controling how the players behave */
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->thePlayer)->acceleration)->y = 300;
	/* in the game */
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->thePlayer)->drag)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->thePlayer)->maxVelocity)->x * 4);
	AS3_NN(FlxSprite *, self->thePlayer)->x = 30;
	AS3_NN(FlxSprite *, self->thePlayer)->y = 200;
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->thePlayer);
	/* Set up UI */
	AS3_STORE_FIELD(FlxText *, self, self->hintText, FlxText_new(0, 268, 400, NULL, true));
	V_FlxSprite_set_color(self->hintText, 0xFF000000u);
	FlxText_set_size(self->hintText, 12);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->hintText);
	/* adjust things according to different modes */
	PlayState_init((PlayState *)self);
}

void PlayState_update(PlayState *self)
{
	FlxSprite *_t1;
	FlxSprite *_t2;
	AS3_SELF(self);
	FlxG_collide((FlxBasic *)self->simpleTilemap, (FlxBasic *)self->thePlayer, any_obj(NULL));
	/* Update the player */
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->thePlayer)->acceleration)->x = 0;
	if (AS3_NN(Keyboard *, FlxG_keys)->LEFT) {
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->thePlayer)->acceleration)->x -= AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->thePlayer)->drag)->x;
	} else if (AS3_NN(Keyboard *, FlxG_keys)->RIGHT) {
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->thePlayer)->acceleration)->x += AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->thePlayer)->drag)->x;
	}
	if (Input_justPressed((Input *)FlxG_keys, "X") && !(as3_truthy(AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->thePlayer)->velocity)->y))) {
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->thePlayer)->velocity)->y = (-200);
	}
	if (!PlayState_recording && !PlayState_replaying) {
		PlayState_start_record((PlayState *)self);
	}
	/**
	 * Notice that I add "&&recording", because recording will recording every input
	 * so R key for replay will also be recorded and
	 * be triggered at replaying
	 * Please pay attention to the inputs that are not supposed to be recorded
	 */
	if (Input_justPressed((Input *)FlxG_keys, "R") && PlayState_recording) {
		PlayState_start_play((PlayState *)self);
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
	/* Update the red block cursor */
	_t1 = self->theCursor, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxSprite *, _t1), AS3_NN(FlxSprite *, _t1)->scale, FlxPoint_new(1, 1));
	if (Mouse_pressed((Mouse *)FlxG_mouse)) {
		_t2 = self->theCursor, AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxSprite *, _t2), AS3_NN(FlxSprite *, _t2)->scale, FlxPoint_new(2, 2));
	}
	AS3_NN(FlxSprite *, self->theCursor)->x = AS3_NN(Mouse *, FlxG_mouse)->screenX;
	AS3_NN(FlxSprite *, self->theCursor)->y = AS3_NN(Mouse *, FlxG_mouse)->screenY;
}

/**
 * I use this funtion to do the init differs from recording to replaying
 */
void PlayState_init(PlayState *self)
{
	FlxText *_t1;
	const char *_t2;
	FlxText *_t3;
	const char *_t4;
	AS3_SELF(self);
	if (PlayState_recording) {
		FlxSprite_set_alpha(self->thePlayer, 1);
		FlxSprite_set_alpha(self->theCursor, 1);
		_t1 = self->hintText, FlxText_set_text(_t1, (_t2 = NativeText_lang("PlayState.init#1", "Recording: Arrow Keys : move, X : jump, R : replay\nMouse move and click will also be recorded")));
	} else if (PlayState_replaying) {
		FlxSprite_set_alpha(self->thePlayer, 0.5);
		FlxSprite_set_alpha(self->theCursor, 0.5);
		_t3 = self->hintText, FlxText_set_text(_t3, (_t4 = NativeText_lang("PlayState.init#2", "Replaying: Press any key or mouse button to stop and record again")));
	}
}

void PlayState_start_record(PlayState *self)
{
	AS3_SELF(self);
	PlayState_recording = true;
	PlayState_replaying = false;
	/*
	 *Note FlxG.recordReplay will restart the game or state
	 *This function will trigger a flag in FlxGame
	 *and let the internal FlxReplay to record input on every frame
	 */
	FlxG_recordReplay(false);
}

void PlayState_start_play(PlayState *self)
{
	const char *save = NULL;
	const char *_t1;
	FlxState *_t2;
	AS3_SELF(self);
	PlayState_replaying = true;
	PlayState_recording = false;
	/*
	 * Here we get a string from stopRecoding()
	 * which records all the input during recording
	 * Then we load the save
	 */
	save = FlxG_stopRecording();
	/* trace(save); */
	/**
	 * NOTE "ANY" or other key wont work under debug mode!
	 */
	_t1 = save, _t2 = (FlxState *)PlayState_new(), FlxG_loadReplay(_t1, _t2, LIST(any_str("ANY"), any_str("MOUSE")), 0, any_fn(self, (void *)PlayState_start_record));
}

void PlayState_static_init(void)
{
}
