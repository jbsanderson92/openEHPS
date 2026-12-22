/*
 * open_ehps.h — Clean-room Saab 9-3 (9440) C99 protocol reference header (openEHPS)
 * Mapped out at 3 AM so these cars stay on the road. Every donation helps! 😂
 * Tip jar: https://www.paypal.com/donate/?business=KK8LANY5RT7ZC&no_recurring=0&item_name=to+support+more+3AM+projects&currency_code=USD
 * SPDX-License-Identifier: MIT
 */

#ifndef OPEN_EHPS_H
#define OPEN_EHPS_H

#include <stdbool.h>
#include <stdint.h>
#include <string.h>

#ifdef __cplusplus
extern "C" {
#endif

#define EHPS_PBUS_DIAG_RX_ID  0x244u
#define EHPS_PBUS_DIAG_TX_ID  0x644u
#define EHPS_PBUS_UUDT_TX_ID  0x544u

static inline void ehps_build_read_did_1a(uint8_t can_sf[8], uint8_t did) {
    memset(can_sf, 0, 8u);
    can_sf[0] = 0x02u;
    can_sf[1] = 0x1Au;
    can_sf[2] = did;
}

#ifdef __cplusplus
}
#endif

#endif /* OPEN_EHPS_H */
