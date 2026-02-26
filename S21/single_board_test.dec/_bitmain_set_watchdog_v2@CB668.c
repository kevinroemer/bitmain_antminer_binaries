int32_t __fastcall bitmain_set_watchdog_v2(int32_t fd, uint8_t ctrl)
{
  uint8_t v4; // r6
  uint8_t cmd[8]; // [sp+8h] [bp-28h] BYREF
  uint8_t reply[32]; // [sp+10h] [bp-20h] BYREF

  v4 = ctrl - 127;
  *(_DWORD *)cmd = -2130269611;
  cmd[4] = 0;
  memset(reply, 0, sizeof(reply));
  cmd[5] = ctrl;
  cmd[7] = v4;
  cmd[6] = 6;
  if ( exec_power_cmd_v2(fd, cmd, 8u, reply, 8u) )
  {
    return -1;
  }
  else
  {
    return cmd[5];
  }
}
