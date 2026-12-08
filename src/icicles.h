#include <FastLED.h>
#include <array>

#define PIXEL_PIN D4
#define NUM_LEDS 63
#define BTN_PIN 0

// #define MAX_BRIGHTNESS 255
#define MAX_BRIGHTNESS 50

// #define ICICLE_LEDS 6
// #define ENDVAR_STOP 6	 // Controls the wait after the strip fills
// #define STARTVAR_STOP 12 // Controls the wait after the strip empties

#define ICICLE_LEDS 9
#define ENDVAR_STOP 9	 // Controls the wait after the strip fills
#define STARTVAR_STOP 18 // Controls the wait after the strip empties

#define DRAW_DELAY 80UL // milliseconds
// #define DRAW_DELAY 200UL // milliseconds

CRGB leds[NUM_LEDS];

void clear() {
	// Clear the neopixels
	fill_solid(leds, NUM_LEDS, CRGB::Black);
	FastLED.show();
}

void icicleSetup() {

	// Configure GPIO
	pinMode(BTN_PIN, INPUT_PULLUP);
	FastLED.addLeds<NEOPIXEL, PIXEL_PIN>(leds, NUM_LEDS);
	FastLED.setBrightness(MAX_BRIGHTNESS);

	clear();
}

void animate_icicle(
	int start_led,
	std::array<int, ICICLE_LEDS> icicle_order,
	std::array<CRGB, ICICLE_LEDS> colours,
	int show_start,
	int show_end
) {
	if (show_start <= 0 && show_end >= 0) {
		leds[start_led + icicle_order[0]] = colours[0];
	} else {
		leds[start_led + icicle_order[0]] = CRGB::Black;
	}

	if (ICICLE_LEDS > 1) {
		if (show_start <= 1 && show_end >= 1) {
			leds[start_led + icicle_order[1]] = colours[1];
		} else {
			leds[start_led + icicle_order[1]] = CRGB::Black;
		}
	}

	if (ICICLE_LEDS > 2) {
		if (show_start <= 2 && show_end >= 2) {
			leds[start_led + icicle_order[2]] = colours[2];
		} else {
			leds[start_led + icicle_order[2]] = CRGB::Black;
		}
	}

	if (ICICLE_LEDS > 3) {
		if (show_start <= 3 && show_end >= 3) {
			leds[start_led + icicle_order[3]] = colours[3];
		} else {
			leds[start_led + icicle_order[3]] = CRGB::Black;
		}
	}

	if (ICICLE_LEDS > 4) {
		if (show_start <= 4 && show_end >= 4) {
			leds[start_led + icicle_order[4]] = colours[4];
		} else {
			leds[start_led + icicle_order[4]] = CRGB::Black;
		}
	}

	if (ICICLE_LEDS > 5) {
		if (show_start <= 5 && show_end >= 5) {
			leds[start_led + icicle_order[5]] = colours[5];
		} else {
			leds[start_led + icicle_order[5]] = CRGB::Black;
		}
	}

	if (ICICLE_LEDS > 6) {
		if (show_start <= 6 && show_end >= 6) {
			leds[start_led + icicle_order[6]] = colours[6];
		} else {
			leds[start_led + icicle_order[6]] = CRGB::Black;
		}
	}

	if (ICICLE_LEDS > 7) {

		if (show_start <= 7 && show_end >= 7) {
			leds[start_led + icicle_order[7]] = colours[7];
		} else {
			leds[start_led + icicle_order[7]] = CRGB::Black;
		}
	}

	if (ICICLE_LEDS > 8) {
		if (show_start <= 8 && show_end >= 8) {
			leds[start_led + icicle_order[8]] = colours[8];
		} else {
			leds[start_led + icicle_order[8]] = CRGB::Black;
		}
	}
}

class Icicle {
  public:
	std::array<CRGB, ICICLE_LEDS> colours; // Colours of each icicle
	std::array<int, ICICLE_LEDS> order;	   // Order of LEDs in the string going down the icicle
	int start_idx;
	int end_idx;

	Icicle(std::array<CRGB, ICICLE_LEDS> colours, std::array<int, ICICLE_LEDS> order, int start_idx, int end_idx)
		: colours(colours), order(order), start_idx(start_idx), end_idx(end_idx) {}
};

std::array<CRGB, ICICLE_LEDS> icicle_1_colours =
	{CRGB::Red, CRGB::Red, CRGB::Red, CRGB::Red, CRGB::Red, CRGB::Red, CRGB::Red, CRGB::Red, CRGB::Red};
std::array<CRGB, ICICLE_LEDS> icicle_2_colours = {
	CRGB::Green,
	CRGB::Green,
	CRGB::Green,
	CRGB::Green,
	CRGB::Green,
	CRGB::Green,
	CRGB::Green,
	CRGB::Green,
	CRGB::Green
};
std::array<CRGB, ICICLE_LEDS> icicle_3_colours =
	{CRGB::Blue, CRGB::Blue, CRGB::Blue, CRGB::Blue, CRGB::Blue, CRGB::Blue, CRGB::Blue, CRGB::Blue, CRGB::Blue};
std::array<CRGB, ICICLE_LEDS> icicle_4_colours =
	{CRGB::Teal, CRGB::Teal, CRGB::Teal, CRGB::Teal, CRGB::Teal, CRGB::Teal, CRGB::Teal, CRGB::Teal, CRGB::Teal};
std::array<CRGB, ICICLE_LEDS> icicle_5_colours = {
	CRGB::Yellow,
	CRGB::Yellow,
	CRGB::Yellow,
	CRGB::Yellow,
	CRGB::Yellow,
	CRGB::Yellow,
	CRGB::Yellow,
	CRGB::Yellow,
	CRGB::Yellow
};
std::array<CRGB, ICICLE_LEDS> icicle_6_colours = {
	CRGB::Purple,
	CRGB::Purple,
	CRGB::Purple,
	CRGB::Purple,
	CRGB::Purple,
	CRGB::Purple,
	CRGB::Purple,
	CRGB::Purple,
	CRGB::Purple
};

// TODO: actual colours etc
std::array<CRGB, ICICLE_LEDS> icicle_7_colours =
	{CRGB::Red, CRGB::Red, CRGB::Red, CRGB::Red, CRGB::Red, CRGB::Red, CRGB::Red, CRGB::Red, CRGB::Red};
// std::array<CRGB, ICICLE_LEDS> icicle_8_colours =
// 	{CRGB::Teal, CRGB::Teal, CRGB::Teal, CRGB::Teal, CRGB::Teal, CRGB::Teal, CRGB::Teal, CRGB::Teal, CRGB::Teal};
// std::array<CRGB, ICICLE_LEDS> icicle_8_colours = {
// 	CRGB::Green,
// 	CRGB::Green,
// 	CRGB::Green,
// 	CRGB::Green,
// 	CRGB::Green,
// 	CRGB::Green,
// 	CRGB::Green,
// 	CRGB::Green,
// 	CRGB::Green
// };
// std::array<CRGB, ICICLE_LEDS> icicle_8_colours =
// 	{CRGB::Red, CRGB::Red, CRGB::Red, CRGB::Red, CRGB::Red, CRGB::Red, CRGB::Red, CRGB::Red, CRGB::Red};

Icicle icicle_1(icicle_1_colours, {0, 8, 1, 7, 2, 6, 3, 5, 4}, -1, -1);
Icicle icicle_2(icicle_2_colours, {0, 8, 1, 7, 2, 6, 3, 5, 4}, 3, 3);
Icicle icicle_3(icicle_3_colours, {8, 0, 7, 1, 6, 2, 5, 3, 4}, 1, 1);
Icicle icicle_4(icicle_4_colours, {8, 0, 7, 1, 6, 2, 5, 3, 4}, 4, 4);
Icicle icicle_5(icicle_5_colours, {0, 8, 1, 7, 2, 6, 3, 5, 4}, 2, 2);
Icicle icicle_6(icicle_6_colours, {0, 8, 1, 7, 2, 6, 3, 5, 4}, 5, 5);
Icicle icicle_7(icicle_7_colours, {0, 8, 1, 7, 2, 6, 3, 5, 4}, 6, 6); // 3, 3
// Icicle icicle_8(icicle_8_colours, {0, 8, 1, 7, 2, 6, 3, 5, 4}, -2, -2); // 3, 3

void animate_icicle_1(int show_start, int show_end) {
	animate_icicle(0, icicle_1.order, icicle_1.colours, show_start, show_end);
}

void animate_icicle_2(int show_start, int show_end) {
	animate_icicle(ICICLE_LEDS, icicle_2.order, icicle_2.colours, show_start, show_end);
}

void animate_icicle_3(int show_start, int show_end) {
	animate_icicle(ICICLE_LEDS * 2, icicle_3.order, icicle_3.colours, show_start, show_end);
}

void animate_icicle_4(int show_start, int show_end) {
	animate_icicle(ICICLE_LEDS * 3, icicle_4.order, icicle_4.colours, show_start, show_end);
}

void animate_icicle_5(int show_start, int show_end) {
	animate_icicle(ICICLE_LEDS * 4, icicle_5.order, icicle_5.colours, show_start, show_end);
}

void animate_icicle_6(int show_start, int show_end) {
	animate_icicle(ICICLE_LEDS * 5, icicle_6.order, icicle_6.colours, show_start, show_end);
}

void animate_icicle_7(int show_start, int show_end) {
	animate_icicle(ICICLE_LEDS * 6, icicle_7.order, icicle_7.colours, show_start, show_end);
}

// void animate_icicle_8(int show_start, int show_end) {
// 	animate_icicle(ICICLE_LEDS * 7, icicle_8.order, icicle_8.colours, show_start, show_end);
// }

#define INCR_ICICLE(startvar, endvar)                                                                                  \
	if (endvar < ENDVAR_STOP) {                                                                                        \
		endvar += 1;                                                                                                   \
	} else if (startvar < STARTVAR_STOP) {                                                                             \
		startvar += 1;                                                                                                 \
	} else {                                                                                                           \
		startvar = -1;                                                                                                 \
		endvar = -1;                                                                                                   \
	}

void drawIcicles() {
	INCR_ICICLE(icicle_1.start_idx, icicle_1.end_idx)
	INCR_ICICLE(icicle_2.start_idx, icicle_2.end_idx)
	INCR_ICICLE(icicle_3.start_idx, icicle_3.end_idx)
	INCR_ICICLE(icicle_4.start_idx, icicle_4.end_idx)
	INCR_ICICLE(icicle_5.start_idx, icicle_5.end_idx)
	INCR_ICICLE(icicle_6.start_idx, icicle_6.end_idx)
	INCR_ICICLE(icicle_7.start_idx, icicle_7.end_idx)
	// INCR_ICICLE(icicle_8.start_idx, icicle_8.end_idx)

	animate_icicle_1(icicle_1.start_idx, icicle_1.end_idx);
	animate_icicle_2(icicle_2.start_idx, icicle_2.end_idx);
	animate_icicle_3(icicle_3.start_idx, icicle_3.end_idx);
	animate_icicle_4(icicle_4.start_idx, icicle_4.end_idx);
	animate_icicle_5(icicle_5.start_idx, icicle_5.end_idx);
	animate_icicle_6(icicle_6.start_idx, icicle_6.end_idx);
	animate_icicle_7(icicle_7.start_idx, icicle_7.end_idx);
	// animate_icicle_8(icicle_8.start_idx, icicle_8.end_idx);
	FastLED.show();
}
