#include "json_serializer.h"
#include <stdio.h>

JsonStatus serialize_to_json(
    const GatewayData *g,
    char *out,
    size_t size
) {
    if (!g || !out || size == 0) {
        return JSON_INVALID_INPUT;
    }

    int written = snprintf(out, size,
        "[{"
        "\"gatewayId\":\"%s\","
        "\"date\":\"%s\","
        "\"deviceType\":\"%s\","
        "\"interval_minutes\":%d,"
        "\"total_readings\":%d,"
        "\"values\":{"
        "\"device_count\":%d,"
        "\"readings\":["
        "{"
        "\"media\":\"%s\","
        "\"meter\":\"%s\","
        "\"deviceId\":\"%s\","
        "\"unit\":\"%s\","
        "\"data\":["
        "{"
        "\"timestamp\":\"%s\","
        "\"meter_datetime\":\"%s\","
        "\"total_m3\":%.3f,"
        "\"status\":\"%s\""
        "}"
        "]"
        "}"
        "]"
        "}"
        "}]",
        g->gatewayId,
        g->date,
        g->deviceType,
        g->interval_minutes,
        g->total_readings,
        (int)g->values.device_count,
        g->values.readings[0].media,
        g->values.readings[0].meter,
        g->values.readings[0].deviceId,
        g->values.readings[0].unit,
        g->values.readings[0].data[0].timestamp,
        g->values.readings[0].data[0].meter_datetime,
        g->values.readings[0].data[0].total_m3,
        g->values.readings[0].data[0].status
    );

    if (written < 0 || written >= size) {
        return JSON_BUFFER_TOO_SMALL;
    }

    return JSON_OK;
}
