# ADC on the ESP32-S3

**In one line:** the ADC turns a voltage on a pin into a number, and only
some pins have one.

## How it works

The S3 has two ADC units:

| Unit | Pins | Use it? |
|---|---|---|
| ADC1 | GPIO 1 to 10 | Yes. Works with WiFi on. |
| ADC2 | GPIO 11 to 20 | Avoid. The WiFi driver uses ADC2, so reads fail or time out while WiFi is on. |

Other pins (like GPIO 46) have no ADC at all.

**Channel vs GPIO number:** the ADC API wants a channel, not a GPIO. On ADC1,
channel = GPIO minus 1, so GPIO 1 is `ADC_CHANNEL_0` and GPIO 10 is
`ADC_CHANNEL_9`. Don't guess, use `adc_oneshot_io_to_channel()`.

## Tiny example

```c
#include "esp_adc/adc_oneshot.h"

adc_unit_t unit;
adc_channel_t ch;
adc_oneshot_io_to_channel(GPIO_NUM_4, &unit, &ch);   // GPIO 4 -> ADC1, channel 3

adc_oneshot_unit_handle_t adc;
adc_oneshot_unit_init_cfg_t init = { .unit_id = unit };
adc_oneshot_new_unit(&init, &adc);

adc_oneshot_chan_cfg_t cfg = { .atten = ADC_ATTEN_DB_12, .bitwidth = ADC_BITWIDTH_DEFAULT };
adc_oneshot_config_channel(adc, ch, &cfg);

int raw;
adc_oneshot_read(adc, ch, &raw);   // 0 to 4095
```

## Gotchas

- Palm sensor on GPIO 46 gave no reading: it has no ADC. Now on GPIO 10
  (ADC1 channel 9).
- Finger sensor on GPIO 11 failed once WiFi started: it's ADC2. Now on
  GPIO 9 (ADC1 channel 8).
- Raw values are not volts. Use the calibration API (`adc_cali_*`) for mV.

## Sources

- ESP-IDF ADC oneshot docs: https://docs.espressif.com/projects/esp-idf/en/latest/esp32s3/api-reference/peripherals/adc_oneshot.html
- ESP32-S3 datasheet, pin overview and ADC section: https://www.espressif.com/sites/default/files/documentation/esp32-s3_datasheet_en.pdf
