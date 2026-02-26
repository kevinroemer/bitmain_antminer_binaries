// local variable allocation has failed, the output may be wrong!
int32_t __fastcall bitmain_set_watchdog_v2(int32_t fd, uint8_t ctrl)
{
  _BYTE cmd[40]; // [sp+8h] [bp-2Ch] OVERLAPPED BYREF

  *(_DWORD *)cmd = -2130269611;
  *(_DWORD *)&cmd[4] = 393216;
  cmd[5] = ctrl;
  memset(&cmd[11], 0, 29);
  *(_DWORD *)&cmd[7] = (unsigned __int8)((unsigned __int16)((ctrl << 8) - 32506) >> 8);
  if ( exec_power_cmd_v2(fd, cmd, 8u, &cmd[8], 8u) )
  {
    return -1;
  }
  else
  {
    return cmd[5];
  }
}
