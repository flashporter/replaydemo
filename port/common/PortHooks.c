/* Replay Demo: the lower screen and the 3D depth of the hand port (game/port.c).
   ADAPTATION: Flash has no second screen and no stereo picture; the left eye is the original frame; the lower screen
   shows the stage. */
#include "platform/flash/port_hooks.h"

/* walls behind the screen, the player in front of them, the red mouse block in front of the screen */
/* as2c-base: fde51fde833c */
bool PortHooks_layer(void *object, float *depth)
{
	PlayState *s = PORT_STATE(PlayState);
	if (as3_is(object, &FlxTilemap_class)) {
		*depth = 0.6f;
	} else if (s != NULL && object == (void *)s->thePlayer) {
		*depth = 0.35f;
	} else if (s != NULL && object == (void *)s->theCursor) {
		*depth = -0.5f;
	}
	return true;
}
