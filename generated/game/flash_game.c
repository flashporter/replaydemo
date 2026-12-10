/* written by tools/port.py --mode translated from the [SWF] metadata and port.json: do not edit */
#include "platform/flash/flash_port.h"

static const FlashKey keys[] = {
	{PORT_BTN_LEFT, 37, NULL, NULL},
	{PORT_BTN_RIGHT, 39, NULL, NULL},
	{PORT_BTN_A, 88, NULL, NULL},
	{PORT_BTN_B, 88, NULL, NULL},
	{PORT_BTN_UP, 88, NULL, NULL},
	{PORT_BTN_Y, 82, NULL, NULL},
	{PORT_BTN_X, 82, NULL, NULL},
	{PORT_BTN_L, 65536, NULL, NULL},
	{PORT_BTN_R, 65536, NULL, NULL},
	{PORT_BTN_A, 65536, "MenuState", NULL},
	{PORT_BTN_START, 32, NULL, NULL},
	{PORT_BTN_START, 13, NULL, NULL},
	{0, 0, NULL, NULL}};
static const char *const languages[] = {"en", "English", NULL};
const FlashGame Flash_game = {"Replay Demo", "Preloader", 400, 300, 0xFFFFFF, 24.0, keys, {"PlayState", "thePlayer", 30}, NULL, false, false, languages};
