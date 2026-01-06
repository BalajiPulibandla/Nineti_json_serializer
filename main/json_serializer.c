#include <stdio.h>
#include <string.h>
#include "json_serializer.h"

int serialize_to_json(const gateway_data_t *data, char *out, size_t out_size)
{
    int written = snprintf(out, out_size,
        "[{"
        "\"gatewayId\":\"%s\","
        "\"date\":\"%s\","
        "\"deviceType\":\"%s\","
        "\"interval_minutes\":%d,"
        "\"total_readings\":%d,"
        "\"values\":{"
            "\"device_count\":%d,"
            "\"readings\":[{"
                "\"media\":\"%s\","
                "\"meter\":\"%s\","
                "\"deviceId\":\"%s\","
                "\"unit\":\"%s\","
                "\"data\":[{"
                    "\"timestamp\":\"%s\","
                    "\"meter_datetime\":\"%s\","
                    "\"total_m3\":%.3f,"
                    "\"status\":\"%s\""
                "}]"
            "}]"
        "}"
        "}]",
        data->gatewayId,
        data->date,
        data->deviceType,
        data->interval_minutes,
        data->total_readings,
        data->device_count,
        data->devices[0].media,
        data->devices[0].meter,
        data->devices[0].deviceId,
        data->devices[0].unit,
        data->devices[0].data[0].timestamp,
        data->devices[0].data[0].meter_datetime,
        data->devices[0].data[0].total_m3,
        data->devices[0].data[0].status
    );

    if (written < 0 || written >= out_size) {
        return -1; // buffer too small
    }

    return 0; // success
}
