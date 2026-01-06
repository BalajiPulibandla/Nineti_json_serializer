#include <stdio.h>
#include <string.h>
#include "json_serializer.h"

void app_main(void)
{
    gateway_data_t data = {0};

    strcpy(data.gatewayId, "gateway_1234");
    strcpy(data.date, "1970-01-01");
    strcpy(data.deviceType, "stromleser");
    data.interval_minutes = 15;
    data.total_readings = 1;
    data.device_count = 1;

    strcpy(data.devices[0].media, "water");
    strcpy(data.devices[0].meter, "waterstarm");
    strcpy(data.devices[0].deviceId, "stromleser_50898527");
    strcpy(data.devices[0].unit, "m3");

    strcpy(data.devices[0].data[0].timestamp, "1970-01-01 00:00");
    strcpy(data.devices[0].data[0].meter_datetime, "1970-01-01 00:00");
    data.devices[0].data[0].total_m3 = 107.752;
    strcpy(data.devices[0].data[0].status, "OK");

    char json_output[512];

    if (serialize_to_json(&data, json_output, sizeof(json_output)) == 0) {
        printf("\n%s\n", json_output);
    } else {
        printf("JSON serialization failed\n");
    }
}
