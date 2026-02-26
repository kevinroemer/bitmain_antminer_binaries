// Alternative name is '_get_power_ac_power.part.5'
void get_power_ac_power_0()
{
  uint8_t cmd[6]; // [sp+8h] [bp-82Ch] BYREF
  uint8_t reply[32]; // [sp+10h] [bp-824h] BYREF
  char tmp42[2052]; // [sp+30h] [bp-804h] BYREF

  *(_DWORD *)cmd = 134523477;
  *(_WORD *)&cmd[4] = 2052;
  memset(reply, 0, sizeof(reply));
  if ( exec_power_cmd_v2(g_power_state.power_fd, cmd, 6u, reply, 10u) )
  {
    strcpy(tmp42, "Get ac power failed\n");
    applog(3, tmp42, 0);
  }
  else
  {
    tmp42[0] = reply[4];
    tmp42[1] = reply[5];
    tmp42[2] = reply[6];
    tmp42[3] = reply[7];
  }
}
