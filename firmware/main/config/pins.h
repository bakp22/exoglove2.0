/**
 * @file pins.h
 * @brief ESP32-S3 pin map. Fill in from the schematic in hardware/.
 *
 * Analog sensors must sit on ADC1 (GPIO 1-10). ADC2 is shared with the
 * WiFi radio and gives unreliable readings while WiFi (MQTT) is active.
 * The pump has no pin here: a separate device drives it over MQTT.
 */
#pragma once

#include "hal/adc_types.h"
#include "hal/gpio_types.h"

#define PALM_SENSOR_PIN            GPIO_NUM_10    /* Palm pressure sensor, ADC1_CH9 */
#define PALM_SENSOR_ADC_CHANNEL    ADC_CHANNEL_9  /* ADC1 channel for GPIO 10 */

#define FINGER_SENSOR_PIN          GPIO_NUM_9     /* Fingertip pressure sensor, ADC1_CH8 (moved off GPIO 11 / ADC2) */
#define FINGER_SENSOR_ADC_CHANNEL  ADC_CHANNEL_8  /* ADC1 channel for GPIO 9 */

/* #define PIN_VALVE        GPIO_NUM_x */
