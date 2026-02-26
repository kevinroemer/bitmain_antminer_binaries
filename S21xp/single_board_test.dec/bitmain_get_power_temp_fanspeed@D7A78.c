int32_t bitmain_get_power_temp_fanspeed()
{
  signed int v0; // r5
  bool v1; // cc
  int32_t v3; // r0
  uint8_t send_data[4]; // [sp+8h] [bp-80Ch] BYREF
  __int16 v5; // [sp+Ch] [bp-808h]
  uint8_t tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  v0 = 0;
  if ( g_power_state.power_open || (v0 = bitmain_power_open(), v0 >= 0) )
  {
    v1 = (g_power_state.power_version & 0xFFFFFFF7) > 98;
    if ( (g_power_state.power_version & 0xFFFFFFF7) != 98 )
    {
      v1 = g_power_state.power_version - 100 > 2;
    }

    if ( !v1 )
    {
      *(_DWORD *)send_data = 151300693;
      v5 = 2308;
      memset(tmp42, 0, 14);
      v3 = exec_power_cmd_v2(g_power_state.power_fd, send_data, 6u, tmp42, 14u);
      v0 = v3;
      if ( v3 )
      {
        strcpy((char *)tmp42, "can nont get power temp and fan speed\n");
        applog(0, (const char *)tmp42, 0);
      }
    }
  }
  else
  {
    snprintf(
      (char *)tmp42,
      2048u,
      "%s: auto exec bitmain_power_open, but open power failed\n",
      "bitmain_get_power_temp_fanspeed");
    applog(0, (const char *)tmp42, 0);
  }

  return v0;
}
