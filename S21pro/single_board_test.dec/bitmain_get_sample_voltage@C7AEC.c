void bitmain_get_sample_voltage()
{
  bool v0; // cc
  int v1; // r5
  uint8_t send_data[8]; // [sp+10h] [bp-814h] BYREF
  uint8_t read_back_data[4]; // [sp+18h] [bp-80Ch] BYREF
  int v4; // [sp+1Ch] [bp-808h]
  char tmp42[2052]; // [sp+20h] [bp-804h] BYREF

  if ( g_power_state.power_open || (bitmain_power_open() & 2147483648) == 0 )
  {
    v0 = (g_power_state.power_version & 0xFFFFFFF7) > 98;
    if ( (g_power_state.power_version & 0xFFFFFFF7) != 98 )
    {
      v0 = g_power_state.power_version - 100 > 2;
    }

    v1 = !v0;
    if ( v0 )
    {
      send_data[0] = 85;
      send_data[1] = -86;
      send_data[2] = 4;
      send_data[3] = 4;
      send_data[5] = BYTE1(v1);
      *(_DWORD *)read_back_data = v1;
      send_data[4] = 8;
      v4 = v1;
      if ( exec_power_cmd(g_power_state.power_fd, send_data, 6u, read_back_data, 8u) )
      {
        strcpy(tmp42, "get sample N failed\n");
        applog(v1, tmp42, v1);
        strcpy(tmp42, "can nont get voltage\n");
        applog(v1, tmp42, v1);
      }
    }

    else if ( !get_power_dc_voltage_v2() )
    {
      strcpy(tmp42, "can nont get power status\n");
      applog(0, tmp42, 0);
    }
  }
  else
  {
    snprintf(tmp42, 2048u, "%s: auto exec bitmain_power_open, but open power failed\n", "bitmain_get_sample_voltage");
    applog(0, tmp42, 0);
  }
}
