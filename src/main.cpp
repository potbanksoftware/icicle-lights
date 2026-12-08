#include <Arduino.h>
#include "credentials.h"
#include "wifiutil.h"
#include "icicles.h"
#include <ESPDateTime.h>
#include <AsyncElegantOTA.h>

#define SERIAL_BAUDRATE 9600
#define ESP_DATE_TIME_DEBUG 1

unsigned long last_ntp_refresh;
unsigned long last_draw;
bool enabled = true;  // Controls whether the LEDs are on

AsyncWebServer server(80);


void setup() {
	// put your setup code here, to run once:
	// Init serial port and clean garbage
	Serial.begin(SERIAL_BAUDRATE);
	Serial.println();
	Serial.println();

	icicleSetup();

	// Wifi
	wifiSetup();

	last_ntp_refresh = millis() - ntp_refresh_interval;
	last_draw = millis() - DRAW_DELAY;

	server.on("/", HTTP_GET, [](AsyncWebServerRequest *request) {
		request->send(200, "text/plain", "D1 Mini Icicle Lights\n2022 Version\n");
	});

	AsyncElegantOTA.begin(&server); // Start ElegantOTA
	server.begin();

	// // Check whether we should be on (sunset to 11PM)
	// DateTimeParts epoch_time = DateTime.getParts();
	// if (epoch_time.getHours() >= 15 && epoch_time.getHours() < 23) {
	// 	enabled = true;
	// } else {
	// 	enabled = false;
	// }

}

void loop() {
	// put your main code here, to run repeatedly:

	// This is a sample code to output free heap every 5 seconds
	// This is a cheap way to detect memory leaks
	static unsigned long last = millis();
	if (millis() - last > 5000) {
		last = millis();
		Serial.printf("[MAIN] Free heap: %d bytes\r\n", ESP.getFreeHeap());
	}

	if (millis() - last_ntp_refresh >= ntp_refresh_interval) {
		last_ntp_refresh = millis();
		DateTime.begin(/* timeout param */); // default timeout is 10 seconds

		// Check whether we should be on (sunset to 11PM)
		DateTimeParts epoch_time = DateTime.getParts();
		if (epoch_time.getHours() >= 15 && epoch_time.getHours() < 23) {
			enabled = true;
		} else {
			enabled = false;
		}
		// enabled = true;

	}

	if (millis() - last_draw >= DRAW_DELAY) {
		if (enabled) {
			drawIcicles();
		} else {
			fill_solid(leds, NUM_LEDS, 0);
			FastLED.show();
		}
		last_draw = millis();

	}
}
