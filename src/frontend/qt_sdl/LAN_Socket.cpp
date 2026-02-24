#include "LAN_Socket.h"

// The iOS Xcode target's source list still references legacy frontend files.
// Pull in the modern upstream units here so libMelonDS links against the
// symbols expected by current melonDS core objects.
#include "../../Utils.cpp"
#include "../../DMA_Timings.cpp"
#include "../../ROMList.cpp"
#include "../../FreeBIOS.cpp"
#include "../../SPI_Firmware.cpp"
#include "../../FATIO.cpp"
#include "../../Mic.cpp"
#include "../../DSi_I2S.cpp"
#include "../../NDSCartR4.cpp"
#include "../../GBACartMotionPak.cpp"
#include "../../DSP_HLE/UcodeBase.cpp"
#include "../../DSP_HLE/GraphicsUcode.cpp"
#include "../../DSP_HLE/AACUcode.cpp"
#include "../../DSP_HLE/G711Ucode.cpp"
#include "../../blip-buf/blip_buf.c"
