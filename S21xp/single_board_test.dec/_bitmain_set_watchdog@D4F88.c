// local variable allocation has failed, the output may be wrong!
int32_t __fastcall bitmain_set_watchdog(int32_t fd, uint8_t ctrl)
{
  int32_t v2; // r0
  uint8_t v3; // r1
  uint8_t v5[4]; // [sp+8h] [bp-14h] BYREF
  int ctrla; // [sp+Ch] [bp-10h]
  uint8_t read_back_data[12]; // [sp+10h] [bp-Ch] BYREF

  LOWORD(ctrla) = ctrl;
  HIWORD(ctrla) = ctrl + 135;
  memset(read_back_data, 0, 8);
  v5[0] = 85;
  v5[1] = -86;
  v5[2] = 6;
  v5[3] = -127;
  v2 = exec_power_cmd(fd, v5, 8u, read_back_data, 8u);
  if ( v2 )
  {
    return bitmain_set_watchdog_0(v2, v3);
  }
  else
  {
    return read_back_data[4] | (read_back_data[5] << 8);
  }
}
