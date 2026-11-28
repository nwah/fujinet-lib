#include "fujinet-fuji.h"

// Open Watcom can't do far pointers in a function declaration
static char c;

bool fuji_get_device_enabled_status(uint8_t d)
{
  // The FujiNet answers for the devices it persists, e.g. FUJI_DEVICEID_MSX_RAM
  c = 0;
  if (!FUJICALL_A1_RV(FUJICMD_DEVICE_ENABLE_STATUS, d, &c, 1))
    return false;
  return (bool) c;
}
