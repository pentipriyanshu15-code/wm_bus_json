#include "json_serializer.h"

void setup() {
    Serial.begin(9600);
    while (!Serial);

    static MeterData data = {
        "1970-01-01 00:00",
        "1970-01-01 00:00",
        107.752,
        "OK"
    };

    static DeviceReading device = {
        "water",
        "waterstarm",
        "stromleser_50898527",
        "m3",
        &data,
        1
    };

    static Values values = {
        1,
        &device
    };

    static GatewayData gateway = {
        "gateway_1234",
        "1970-01-01",
        "stromleser",
        15,
        1,
        values
    };

    static char json_output[512];

    JsonStatus status = serialize_to_json(
        &gateway,
        json_output,
        sizeof(json_output)
    );

    if (status == JSON_OK) {
        Serial.println(json_output);
    } else {
        Serial.println("JSON Serialization Failed");
    }
}

void loop() {
}
