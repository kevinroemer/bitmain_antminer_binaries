int32_t bitmain_get_power_enable_status()
{
  signed int v0; // r5
  uint8_t send_data[4]; // [sp+8h] [bp-810h] BYREF
  __int16 v3; // [sp+Ch] [bp-80Ch]
  uint8_t read_back_data[4]; // [sp+10h] [bp-808h] BYREF
  int v5; // [sp+14h] [bp-804h]
  char tmp42[2048]; // [sp+18h] [bp-800h] BYREF

  if ( g_power_state.power_open || (v0 = bitmain_power_open(), v0 >= 0) )
  {
    send_data[0] = 85;
    send_data[1] = -86;
    send_data[2] = 4;
    send_data[3] = 5;
    *(_DWORD *)read_back_data = 0;
    v3 = 9;
    v5 = 0;
    if ( exec_power_cmd(g_power_state.power_fd, send_data, 6u, read_back_data, 8u) )
    {
      strcpy(tmp42, "get power enable status failed\n");
      applog(0, tmp42, 0);
      snprintf(tmp42, 2048u, "can nont get power enable status; ret = 0x%x\n", -2147482880);
      applog(0, tmp42, 0);
      return -1;
    }
    else
    {
      return (unsigned __int8)v5 | (BYTE1(v5) << 8);
    }
  }
  else
  {
    snprintf(
      tmp42,
      2048u,
      "%s: auto exec bitmain_power_open, but open power failed\n",
      "bitmain_get_power_enable_status");
    applog(0, tmp42, 0);
    return v0;
  }
}
