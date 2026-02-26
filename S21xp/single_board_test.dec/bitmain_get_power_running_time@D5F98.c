void bitmain_get_power_running_time()
{
  uint8_t v0[4]; // [sp+Ch] [bp-818h] BYREF
  __int16 v1; // [sp+10h] [bp-814h]
  uint8_t read_back_data[4]; // [sp+14h] [bp-810h] BYREF
  int v3; // [sp+18h] [bp-80Ch]
  __int16 v4; // [sp+1Ch] [bp-808h]
  char tmp42[2052]; // [sp+20h] [bp-804h] BYREF

  if ( !g_power_state.power_open && (bitmain_power_open() & 2147483648) != 0 )
  {
    snprintf(
      tmp42,
      2048u,
      "%s: auto exec bitmain_power_open, but open power failed\n",
      "bitmain_get_power_running_time");
    applog(0, tmp42, 0);
    return;
  }

  if ( g_power_state.power_version - 193 <= 1 )
  {
    v0[0] = 85;
    v0[1] = -86;
    v0[3] = 12;
    v3 = 0;
    v4 = 0;
    v0[2] = 4;
    v1 = 16;
    *(_DWORD *)read_back_data = 0;
    if ( exec_power_cmd(g_power_state.power_fd, v0, 6u, read_back_data, 10u) )
    {
      strcpy(tmp42, "get power run time failed\n");
      applog(0, tmp42, 0);
    }

    else if ( ((BYTE2(v3) << 16) | (HIBYTE(v3) << 24) | (unsigned __int8)v3 | (BYTE1(v3) << 8)) != 2147484416 )
    {
      return;
    }

    snprintf(tmp42, 2048u, "can't get power running time ret = 0x%x\n", -2147482880);
    applog(0, tmp42, 0);
  }
}
