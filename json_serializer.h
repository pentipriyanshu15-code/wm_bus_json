#ifndef JSON_SERIALIZER_H
#define JSON_SERIALIZER_H

#include <stddef.h>

typedef struct {
    const char *timestamp;
    const char *meter_datetime;
    float total_m3;
    const char *status;
} MeterData;

typedef struct {
    const char *media;
    const char *meter;
    const char *deviceId;
    const char *unit;
    MeterData *data;
    size_t data_count;
} DeviceReading;

typedef struct {
    size_t device_count;
    DeviceReading *readings;
} Values;

typedef struct {
    const char *gatewayId;
    const char *date;
    const char *deviceType;
    int interval_minutes;
    int total_readings;
    Values values;
} GatewayData;

typedef enum {
    JSON_OK = 0,
    JSON_BUFFER_TOO_SMALL,
    JSON_INVALID_INPUT
} JsonStatus;

JsonStatus serialize_to_json(
    const GatewayData *input,
    char *output,
    size_t output_size
);

#endif
