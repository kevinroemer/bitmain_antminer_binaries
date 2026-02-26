unsigned int get_power_dc_voltage_v2()
{
  bool v0; // cc
  unsigned int result; // r0
  uint8_t cmd[6]; // [sp+8h] [bp-82Ch] BYREF
  uint8_t reply[32]; // [sp+10h] [bp-824h] BYREF
  char tmp42[2048]; // [sp+30h] [bp-804h] BYREF

  v0 = g_power_state.power_version > 98;
  if ( g_power_state.power_version != 98 )
  {
    v0 = g_power_state.power_version - 100 > 2;
  }

  result = !v0;
  if ( !v0 )
  {
    *(_DWORD *)cmd = 67414613;
    *(_WORD *)&cmd[4] = 1028;
    memset(reply, 0, sizeof(reply));
    if ( exec_power_cmd_v2(g_power_state.power_fd, cmd, 6u, reply, 10u) )
    {
      strcpy(tmp42, "Get power dc_volt value failed\n");
      applog(3, tmp42, 0);
      return 0;
    }
    else
    {
      tmp42[0] = reply[4];
      tmp42[1] = reply[5];
      tmp42[2] = reply[6];
      tmp42[3] = reply[7];
      return (unsigned int)((float)(*(float *)tmp42 * 100.0) + 0.00001);
    }
  }

  return result;
}
