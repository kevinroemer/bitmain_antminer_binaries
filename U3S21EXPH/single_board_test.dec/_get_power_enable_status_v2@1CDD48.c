int32_t get_power_enable_status_v2()
{
  bool v0; // cc
  uint8_t cmd[6]; // [sp+8h] [bp-82Ch] BYREF
  uint8_t reply[32]; // [sp+10h] [bp-824h] BYREF
  char tmp42[2052]; // [sp+30h] [bp-804h] BYREF

  v0 = (g_power_state.power_version & 0xFFFFFFF7) > 98;
  if ( (g_power_state.power_version & 0xFFFFFFF7) != 98 )
  {
    v0 = g_power_state.power_version - 100 > 2;
  }

  if ( v0 )
  {
    return -1;
  }

  *(_DWORD *)cmd = 84191829;
  *(_WORD *)&cmd[4] = 1284;
  memset(reply, 0, sizeof(reply));
  if ( exec_power_cmd_v2(g_power_state.power_fd, cmd, 6u, reply, 8u) )
  {
    strcpy(tmp42, "power 0x05 cmd failed\n");
    applog(3, tmp42, 0);
    return -1;
  }

  return reply[4] == 1;
}
