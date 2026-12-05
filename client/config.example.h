#pragma once

// Copy this file to config.h. config.h is ignored by git.
// WIFI_SSID "your-ssid" keeps the firmware in DEMO mode and does not join Wi-Fi.

#define WIFI_SSID "your-ssid"
#define WIFI_PASSWORD "your-password"
// This branch talks to the deployed Worker. Calendar is local-only, so leave it empty.
#define TRENDING_API_URL "https://hf-trending.karminski.workers.dev/api/trending.tsv"
#define CALENDAR_API_URL ""
