void bitmain_get_sample_voltage()
{
  uint8_t send_data[4]; // [sp+8h] [bp-814h] BYREF
  __int16 v1; // [sp+Ch] [bp-810h]
  uint8_t read_back_data[4]; // [sp+10h] [bp-80Ch] BYREF
  int v3; // [sp+14h] [bp-808h]
  char tmp42[2052]; // [sp+18h] [bp-804h] BYREF

  if ( g_power_state.power_open || (bitmain_power_open() & 2147483648) == 0 )
  {
    send_data[1] = -86;
    send_data[0] = 85;
    send_data[2] = 4;
    send_data[3] = 4;
    *(_DWORD *)read_back_data = 0;
    v3 = 0;
    v1 = 8;
    if ( exec_power_cmd(g_power_state.power_fd, send_data, 6u, read_back_data, 8u) )
    {
      strcpy(tmp42, "get sample N failed\n");
      applog(0, tmp42, 0);
      strcpy(tmp42, "can nont get voltage\n");
      applog(0, tmp42, 0);
    }
  }
  else
  {
    snprintf(tmp42, 2048u, "%s: auto exec bitmain_power_open, but open power failed\n", "bitmain_get_sample_voltage");
    applog(0, tmp42, 0);
  }
}
