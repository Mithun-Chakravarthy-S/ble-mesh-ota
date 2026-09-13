#ifndef MESH_INIT_H
#define MESH_INIT_H

#include "esp_err.h"

/**
 * @brief Initialize BLE Mesh stack: provisioning, composition data,
 *        and the generic onoff server model.
 */
esp_err_t ble_mesh_init(void);

#endif // MESH_INIT_H