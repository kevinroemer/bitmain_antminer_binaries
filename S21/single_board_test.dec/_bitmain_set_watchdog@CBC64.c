// local variable allocation has failed, the output may be wrong!
int32_t __fastcall bitmain_set_watchdog(int32_t fd, uint8_t ctrl)
{
  int32_t v2; // r0
  uint8_t v3; // r1
  uint8_t send_data[8]; // [sp+8h] [bp-14h] BYREF
  uint8_t read_back_data[8]; // [sp+10h] [bp-Ch] BYREF

  send_data[5] = 0;
  send_data[4] = ctrl;
  *(_WORD *)&send_data[6] = ctrl + 135;
  memset(read_back_data, 0, sizeof(read_back_data));
  send_data[0] = 85;
  send_data[1] = -86;
  send_data[2] = 6;
  send_data[3] = -127;
  v2 = exec_power_cmd(fd, send_data, 8u, read_back_data, 8u);
  if ( v2 )
  {
    return bitmain_set_watchdog_0(v2, v3);
  }
  else
  {
    return *(unsigned __int16 *)&read_back_data[4];
  }
}
