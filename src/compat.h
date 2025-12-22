#ifndef COMPAT_H
#define COMPAT_H

#ifdef ESP32
#include <WiFi.h>
#include <ESPmDNS.h>
#include <SPIFFS.h>
#define ICACHE_FLASH_ATTR
#define ICACHE_RAM_ATTR IRAM_ATTR
#else
#include <ESP8266WiFi.h>
#include <ESP8266mDNS.h>
#endif

#endif
