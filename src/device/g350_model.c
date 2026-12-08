/* SPDX-License-Identifier: GPL-3.0-only */
/* The BatleXP G350's 3D drawing as data (src/device/td_model.h), in
 * millimetres. Its published outline is 81 x 128 x 22 mm (maker's spec sheet);
 * key places are approximate until measured with calipers on a real unit
 * (docs/devices/g350.md).
 *
 * The front: the glass over the 3.5 in 4:3 screen from near the top edge, the
 * d-pad on the left and A B X Y on the right under it, the circular M button
 * in the middle between the controls, the two recessed analog sticks under
 * the d-pad and A B X Y, and SELECT and START pills below the middle with
 * their words printed under them. The left side: the volume rocker (VOL+ top);
 * the right side: POWER near the top and the reset hole under it. The body is
 * a thin upper part and a thicker grip below the middle, carrying the four
 * shoulder paddles on the back ledge (L1 and R1 outside, L2 and R2 inside).
 * Drawn by src/tourdevice.c's G350 slab art. No SDL. */
#include "td_model.h"

static const td_part g350_parts[] = {
	/* D-pad on the left under the glass: 21.5 across, arms 7.5 wide */
	{ TD_DPAD,   TD_FACE_FRONT, -24.5f, -12.0f,  10.75f },
	/* A B X Y diamond about (24.5, -12.0), each key 8.0 from centre, 7.2 across */
	{ TD_A,      TD_FACE_FRONT,  32.5f, -12.0f,  3.6f },
	{ TD_B,      TD_FACE_FRONT,  24.5f, -20.0f,  3.6f },
	{ TD_X,      TD_FACE_FRONT,  24.5f,  -4.0f,  3.6f },
	{ TD_Y,      TD_FACE_FRONT,  16.5f, -12.0f,  3.6f },
	/* M (MENU) round button in the middle; SELECT and START pills below it */
	{ TD_MENU,   TD_FACE_FRONT,   0.0f, -20.0f,  3.6f },
	{ TD_SELECT, TD_FACE_FRONT,  -7.5f, -50.0f,  3.6f },
	{ TD_START,  TD_FACE_FRONT,   7.5f, -50.0f,  3.6f },
	/* The sticks' caps, 15 across in their 21 mm wells, pressed as L3 and R3 */
	{ TD_L3,     TD_FACE_FRONT, -24.5f, -36.5f,  7.5f },
	{ TD_R3,     TD_FACE_FRONT,  24.5f, -36.5f,  7.5f },
	/* Volume rocker on the left side (VOL+ top), POWER on the right side */
	{ TD_VOLUP,  TD_FACE_LEFT,   -2.5f,  38.0f,  3.3f },
	{ TD_VOLDN,  TD_FACE_LEFT,   -2.5f,  31.4f,  3.3f },
	{ TD_POWER,  TD_FACE_RIGHT,  -2.5f,  38.0f,  4.0f },
	/* Four shoulder paddles on the back ledge (z 10.0), L1/R1 outside */
	{ TD_L1,     TD_FACE_LEDGE, -30.5f,  21.5f,  7.5f },
	{ TD_L2,     TD_FACE_LEDGE, -13.0f,  21.5f,  7.2f },
	{ TD_R2,     TD_FACE_LEDGE,  13.0f,  21.5f,  7.2f },
	{ TD_R1,     TD_FACE_LEDGE,  30.5f,  21.5f,  7.5f },
};

/* Drawn flat (td_model.h): desk mode's window and the Simulator's. */
static const td_flat_key g350_flat_keys[] = {
	{ .key = TD_X, .label = "X", .hint = TD_HINT_ABOVE },
	{ .key = TD_Y, .label = "Y", .hint = TD_HINT_LEFT },
	{ .key = TD_A, .label = "A", .hint = TD_HINT_RIGHT },
	{ .key = TD_B, .label = "B", .hint = TD_HINT_BELOW },
	{ .key = TD_MENU, .label = "M", .hint = TD_HINT_RIGHT },
	{ .key = TD_SELECT, .under = "SELECT", .hint = TD_HINT_LEFT },
	{ .key = TD_START, .under = "START", .hint = TD_HINT_RIGHT },
	{ .key = TD_L1, .label = "L1", .hint = TD_HINT_ON },
	{ .key = TD_L2, .label = "L2", .hint = TD_HINT_ON },
	{ .key = TD_R2, .label = "R2", .hint = TD_HINT_ON },
	{ .key = TD_R1, .label = "R1", .hint = TD_HINT_ON },
	{ .key = TD_VOLUP, .label = "+", .hint = TD_HINT_RIGHT },
	{ .key = TD_VOLDN, .label = "-", .hint = TD_HINT_RIGHT },
	{ .key = TD_POWER, .hint = TD_HINT_LEFT },
};
static const td_flat_label g350_flat_labels[] = {
	{ "VOL", -44.1f, 34.7f, true }, { "POWER", 44.1f, 38.0f, true },
};
static const td_flat_stick g350_flat_sticks[] = {
	{ -24.5f, -36.5f, 10.5f, 7.5f }, { 24.5f, -36.5f, 10.5f, 7.5f },
};
static const td_flat g350_flat = {
	.corner = 5.0f,
	.margin_x = 6.0f, .margin_top = 4.0f, .margin_bottom = 2.5f,
	.glass = { 0, 32.5f, 77.0f, 56.0f }, .glass_r = 2.0f,
	/* 3.5 in at 4:3 */
	.screen = { 0, 32.5f, 70.0f, 52.5f },
	.dpad_arm = 3.75f,
	.side_out = 0.8f, .side_w = 3.0f, .shoulder_rise = 0.65f, .shoulder_h = 3.6f,
	.body_hi = 0xE7E4DC, .body = 0xD7D3C9, .body_lo = 0xC1BDB3, .recess_c = 0xB8B4AA,
	.cap = 0x2A2B2E, .cap_down = 0x141517, .marking = 0x6A6D72, .glass_c = 0x0A0B0D, .light_off = 0xB8B4AA,
	.keys = g350_flat_keys, .n_keys = (int)(sizeof g350_flat_keys / sizeof g350_flat_keys[0]),
	.labels = g350_flat_labels, .n_labels = (int)(sizeof g350_flat_labels / sizeof g350_flat_labels[0]),
	.sticks = g350_flat_sticks, .n_sticks = (int)(sizeof g350_flat_sticks / sizeof g350_flat_sticks[0]),
};

const td_model td_model_g350 = {
	.name = "BatleXP G350",
	.art = TD_ART_G350,
	.body_w = 81.0f,
	.body_h = 128.0f,
	/* M, SELECT and START are the middle; Y, at 16.5, is the right's */
	.lean_centre = 11.5f,
	.parts = g350_parts,
	.n_parts = (int)(sizeof g350_parts / sizeof g350_parts[0]),
	/* Scaled for 128 mm height so it stands as tall as the Pixel 2 and R36S */
	.front = { 10.0f, 2.25f, 0.0f },
	.right = { 52.0f, 2.48f, 0.0f },
	.left = { -52.0f, 2.48f, 0.0f },
	.both = { 10.0f, 2.25f, 0.0f },
	.top = { 10.0f, 2.25f, 0.0f },
	.back = { 160.0f, 2.1f, 20.0f },
	.tab = { 10.0f, 1.96f, 0.0f },
	.keep_tour = { 10, 90, 260, 344 },
	.keep_tab = { 114, 152, 228, 304 },
	.flat = &g350_flat,
};
