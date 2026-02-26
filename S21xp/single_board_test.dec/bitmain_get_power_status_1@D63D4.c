int32_t bitmain_get_power_status_1()
{
  bool v0; // cc
  int32_t power_status_32bits; // r4
  int32_t v3; // r0
  signed int v4; // r4
  uint8_t send_data[4]; // [sp+8h] [bp-80Ch] BYREF
  __int16 v6; // [sp+Ch] [bp-808h]
  uint8_t tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  if ( !g_power_state.power_open )
  {
    v4 = bitmain_power_open();
    if ( v4 < 0 )
    {
      snprintf(
        (char *)tmp42,
        2048u,
        "%s: auto exec bitmain_power_open, but open power failed\n",
        "bitmain_get_power_status_1");
      applog(0, (const char *)tmp42, 0);
      return v4;
    }
  }

  v0 = (g_power_state.power_version & 0xFFFFFFF7) > 98;
  if ( (g_power_state.power_version & 0xFFFFFFF7) != 98 )
  {
    v0 = g_power_state.power_version - 100 > 2;
  }

  if ( !v0 )
  {
    *(_DWORD *)send_data = 168077909;
    v6 = 2564;
    memset(tmp42, 0, 23);
    v3 = exec_power_cmd_v2(g_power_state.power_fd, send_data, 6u, tmp42, 23u);
    power_status_32bits = v3;
    if ( v3 )
    {
      strcpy((char *)tmp42, "can nont get power status\n");
      applog(0, (const char *)tmp42, 0);
      return power_status_32bits;
    }

    return power_status_32bits;
  }

  if ( g_power_state.power_version - 193 <= 1 )
  {
    power_status_32bits = bitmain_get_power_status_32bits(g_power_state.power_fd);
    if ( power_status_32bits != -2147482880 )
    {
      return power_status_32bits;
    }

LABEL_x49A:
    strcpy((char *)tmp42, "can nont get power status\n");
    applog(0, (const char *)tmp42, 0);
    return power_status_32bits;
  }

  power_status_32bits = bitmain_get_power_status(g_power_state.power_fd);
  if ( power_status_32bits == -2147482880 )
  {
    goto LABEL_x49A;
  }

  return power_status_32bits;
}
