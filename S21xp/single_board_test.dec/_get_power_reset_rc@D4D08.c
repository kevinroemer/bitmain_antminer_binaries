int32_t get_power_reset_rc()
{
  bool v0; // cc
  uint8_t cmd[6]; // [sp+8h] [bp-838h] BYREF
  uint8_t reply[32]; // [sp+10h] [bp-830h] BYREF
  char tmp42[2048]; // [sp+30h] [bp-810h] BYREF

  v0 = (g_power_state.power_version & 0xFFFFFFF7) > 98;
  if ( (g_power_state.power_version & 0xFFFFFFF7) != 98 )
  {
    v0 = g_power_state.power_version - 100 > 2;
  }

  if ( v0 )
  {
    return -1;
  }

  *(_DWORD *)cmd = 201632341;
  *(_WORD *)&cmd[4] = 3076;
  memset(reply, 0, sizeof(reply));
  if ( !exec_power_cmd_v2(g_power_state.power_fd, cmd, 6u, reply, 10u) )
  {
    return *(_DWORD *)&reply[4];
  }

  strcpy(tmp42, "Get power reset root cause failed\n");
  applog(3, tmp42, 0);
  return -1;
}
