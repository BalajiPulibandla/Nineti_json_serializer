#ifndef JSON_SERIALIZER_H
#define JSON_SERIALIZER_H

#include <stddef.h>


#define MAX_DEVICES 1
#define MAX_DATA_POINTS 1

typedef struct {
    char timestamp[32];
    char meter_datetime[32];
    float total_m3;
    char status[8];
} meter_data_t;

typedef struct {
    char media[16];
    char meter[16];
    char deviceId[32];
    char unit[8];
    meter_data_t data[MAX_DATA_POINTS];
} device_t;

typedef struct {
    char gatewayId[32];
    char date[16];
    char deviceType[16];
    int interval_minutes;
    int total_readings;
    int device_count;
    device_t devices[MAX_DEVICES];
} gateway_data_t;

/* Function declaration */
int serialize_to_json(const gateway_data_t *data, char *output, size_t max_len);

#endif // JSON_SERIALIZER_H
