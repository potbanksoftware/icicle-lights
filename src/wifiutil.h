// Include your Wi-Fi credentials before including this header

#include <ESP8266WiFi.h>
#include <ESPDateTime.h>

#ifndef WIFI_SSID
#error "WIFI_SSID not defined"
#endif

#ifndef WIFI_PASS
#error "WIFI_PASS not defined"
#endif

WiFiClient espClient;

// -----------------------------------------------------------------------------
// Wi-Fi, NTP and MQTT
// -----------------------------------------------------------------------------

const char *ntpServer = "pool.ntp.org";
const long ntp_refresh_interval = 600000UL; // 600000 milliseconds, 10 mins

void setupDateTime() {
	// setup this after Wi-Fi connected
	DateTime.setServer(ntpServer);
	DateTime.setTimeZone("GMT0BST");
	// this method configures ntp and waits for the time
	DateTime.begin(/* timeout param */); // default timeout is 10 seconds
	if (!DateTime.isTimeValid()) {
		Serial.println("Failed to get time from NTP server.");
	}
}

#define WIFI_CONNECT_ERRORS_BEFORE_REBOOT 1000
unsigned int connect_error_count = 0;

void wifiSetup() {

	// Set WIFI module to STA mode
	WiFi.mode(WIFI_STA);
	WiFi.setHostname("ICICLE-LIGHTS-2022");

	// Connect
	Serial.printf("[WIFI] Connecting to %s ", WIFI_SSID);
	WiFi.begin(WIFI_SSID, WIFI_PASS);

	// Wait
	while (WiFi.status() != WL_CONNECTED) {
		Serial.print(".");
		connect_error_count += 1;
		if (connect_error_count > WIFI_CONNECT_ERRORS_BEFORE_REBOOT) {
			ESP.reset();
		}
		delay(100);
	}
	Serial.println();
	// Reset count once connected
	connect_error_count = 0;

	// Connected!
	Serial.printf(
		"[WIFI] STATION Mode, SSID: %s, IP address: %s\r\n",
		WiFi.SSID().c_str(),
		WiFi.localIP().toString().c_str()
	);

	setupDateTime();
}
