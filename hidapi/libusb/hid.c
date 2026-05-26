#include <stdio.h>
#include <wchar.h>
#include <string.h>
#include <stdlib.h>
#include "hidapi.h"

// Structural Linker Stubs for Headless Termux Environments
// Bypasses physical hardware routines while preserving Cosmos SDK link states

struct hid_device_ {
    int dummy;
};

int HID_API_EXPORT HID_API_CALL hid_init(void) { 
    return 0; 
}

int HID_API_EXPORT HID_API_CALL hid_exit(void) { 
    return 0; 
}

struct hid_device_info HID_API_EXPORT * HID_API_CALL hid_enumerate(unsigned short vendor_id, unsigned short product_id) { 
    return NULL; 
}

void HID_API_EXPORT HID_API_CALL hid_free_enumeration(struct hid_device_info *devs) { 
    return; 
}

hid_device * HID_API_EXPORT HID_API_CALL hid_open(unsigned short vendor_id, unsigned short product_id, const wchar_t *serial_number) { 
    return NULL; 
}

hid_device * HID_API_EXPORT HID_API_CALL hid_open_path(const char *path) { 
    return NULL; 
}

int HID_API_EXPORT HID_API_CALL hid_write(hid_device *device, const unsigned char *data, size_t length) { 
    return 0; 
}

int HID_API_EXPORT HID_API_CALL hid_read_timeout(hid_device *device, unsigned char *data, size_t length, int milliseconds) { 
    return 0; 
}

int HID_API_EXPORT HID_API_CALL hid_read(hid_device *device, unsigned char *data, size_t length) { 
    return 0; 
}

int HID_API_EXPORT HID_API_CALL hid_set_nonblocking(hid_device *device, int nonblock) { 
    return 0; 
}

int HID_API_EXPORT HID_API_CALL hid_send_feature_report(hid_device *device, const unsigned char *data, size_t length) { 
    return 0; 
}

int HID_API_EXPORT HID_API_CALL hid_get_feature_report(hid_device *device, unsigned char *data, size_t length) { 
    return 0; 
}

void HID_API_EXPORT HID_API_CALL hid_close(hid_device *device) { 
    return; 
}

int HID_API_EXPORT HID_API_CALL hid_get_manufacturer_string(hid_device *device, wchar_t *string, size_t maxlen) { 
    return 0; 
}

int HID_API_EXPORT HID_API_CALL hid_get_product_string(hid_device *device, wchar_t *string, size_t maxlen) { 
    return 0; 
}

int HID_API_EXPORT HID_API_CALL hid_get_serial_number_string(hid_device *device, wchar_t *string, size_t maxlen) { 
    return 0; 
}

int HID_API_EXPORT HID_API_CALL hid_get_indexed_string(hid_device *device, int string_index, wchar_t *string, size_t maxlen) { 
    return 0; 
}

const wchar_t HID_API_EXPORT * HID_API_CALL hid_error(hid_device *device) { 
    return NULL; 
}
