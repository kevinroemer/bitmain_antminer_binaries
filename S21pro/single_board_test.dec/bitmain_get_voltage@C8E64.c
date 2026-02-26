signed int bitmain_get_voltage()
{
  double v0; // d0
  bool v1; // cc
  double v3; // r0
  double v4; // d0
  signed int v5; // r4
  uint8_t send_data[4]; // [sp+8h] [bp-82Ch] BYREF
  __int16 v7; // [sp+Ch] [bp-828h]
  uint8_t read_back_data[32]; // [sp+10h] [bp-824h] BYREF
  char tmp42[2052]; // [sp+30h] [bp-804h] BYREF

  v1 = (g_power_state.power_version & 0xFFFFFFF7) > 98;
  if ( (g_power_state.power_version & 0xFFFFFFF7) != 98 )
  {
    v1 = g_power_state.power_version - 100 > 2;
  }

  if ( v1 )
  {
    if ( g_power_state.power_open || (v5 = bitmain_power_open(), v5 >= 0) )
    {
      send_data[0] = 85;
      send_data[1] = -86;
      send_data[2] = 4;
      send_data[3] = 3;
      *(_DWORD *)read_back_data = 0;
      v7 = 7;
      *(_DWORD *)&read_back_data[4] = 0;
      if ( exec_power_cmd(g_power_state.power_fd, send_data, 6u, read_back_data, 8u) )
      {
        strcpy(tmp42, "get AD conversion N failed\n");
        applog(0, tmp42, 0);
        strcpy(tmp42, "can nont get voltage\n");
        applog(0, tmp42, 0);
        return -2147482880;
      }
      else
      {
        bitmain_convert_N_to_V(*(unsigned __int16 *)&read_back_data[4]);
        return (unsigned int)(v0 * 100.0);
      }
    }
    else
    {
      snprintf(tmp42, 2048u, "%s: auto exec bitmain_power_open, but open power failed\n", "bitmain_get_voltage");
      applog(0, tmp42, 0);
      return v5;
    }
  }
  else
  {
    *(_DWORD *)send_data = 50637397;
    v7 = 772;
    memset(read_back_data, 0, sizeof(read_back_data));
    if ( exec_power_cmd_v2(g_power_state.power_fd, send_data, 6u, read_back_data, 10u) )
    {
      strcpy(tmp42, "Get power set_volt value failed\n");
      applog(3, tmp42, 0);
      return 0;
    }
    else
    {
      LODWORD(v3) = read_back_data[4];
      HIDWORD(v3) = read_back_data[5];
      *(_DWORD *)tmp42 = *(_DWORD *)&read_back_data[4];
      if ( g_power_state.power_Calibrated && g_is_use_calibration_data )
      {
        v4 = (double)(unsigned int)((float)(*(float *)&read_back_data[4] * 100.0) + 0.00001) / 100.0;
        bitmain_convert_calibration_V_to_origin_V(v3);
        return (unsigned int)(float)(*(float *)&v4 * 100.0);
      }
      else
      {
        return (unsigned int)((float)(*(float *)&read_back_data[4] * 100.0) + 0.00001);
      }
    }
  }
}
