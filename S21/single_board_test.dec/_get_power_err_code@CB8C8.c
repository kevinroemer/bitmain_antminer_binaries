int32_t __fastcall get_power_err_code(bool clean_cache, bool print)
{
  bool v2; // cc
  int32_t result; // r0
  _BOOL4 v4; // r5
  _BOOL4 v5; // r6
  int32_t v6; // r4
  uint8_t cmd[6]; // [sp+20h] [bp-82Ch] BYREF
  uint8_t reply[32]; // [sp+28h] [bp-824h] BYREF
  char tmp42[2052]; // [sp+48h] [bp-804h] BYREF

  v2 = g_power_state.power_version > 98;
  if ( g_power_state.power_version != 98 )
  {
    v2 = g_power_state.power_version - 100 > 2;
  }

  if ( v2 )
  {
    return -1;
  }

  v4 = clean_cache;
  v5 = print;
  *(_DWORD *)cmd = 235186773;
  *(_WORD *)&cmd[4] = 3588;
  memset(reply, 0, sizeof(reply));
  if ( v4 )
  {
    cmd[5] = -114;
    cmd[3] = -114;
  }

  if ( exec_power_cmd_v2(g_power_state.power_fd, cmd, 6u, reply, 14u) )
  {
    strcpy(tmp42, "Get power error code failed\n");
    applog(3, tmp42, 0);
    return -1;
  }

  v6 = *(_DWORD *)&reply[8];
  result = *(_DWORD *)&reply[8];
  if ( v5 )
  {
    snprintf(
      tmp42,
      2048u,
      "Get power error code[4-7 8-11] %02x%02x%02x%02x %02x%02x%02x%02x, err_code:0x%08x\n",
      reply[4],
      reply[5],
      reply[6],
      reply[7],
      reply[8],
      reply[9],
      reply[10],
      reply[11],
      *(_DWORD *)&reply[8]);
    applog(3, tmp42, 0);
    return v6;
  }

  return result;
}
