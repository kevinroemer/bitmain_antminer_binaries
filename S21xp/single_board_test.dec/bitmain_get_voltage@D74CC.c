signed int bitmain_get_voltage()
{
  double v0; // d0
  bool v1; // cc
  double v3; // r0
  double v4; // d7
  double v5; // d0
  signed int v6; // r4
  uint8_t send_data[4]; // [sp+10h] [bp-82Ch] BYREF
  __int16 v9; // [sp+14h] [bp-828h]
  uint8_t read_back_data[4]; // [sp+18h] [bp-824h] BYREF
  float cal_v; // [sp+1Ch] [bp-820h]
  int v12; // [sp+20h] [bp-81Ch]
  int v13; // [sp+24h] [bp-818h]
  int v14; // [sp+28h] [bp-814h]
  int v15; // [sp+2Ch] [bp-810h]
  int v16; // [sp+30h] [bp-80Ch]
  int v17; // [sp+34h] [bp-808h]
  float tmp42[513]; // [sp+38h] [bp-804h] BYREF

  v1 = (g_power_state.power_version & 0xFFFFFFF7) > 98;
  if ( (g_power_state.power_version & 0xFFFFFFF7) != 98 )
  {
    v1 = g_power_state.power_version - 100 > 2;
  }

  if ( v1 )
  {
    if ( g_power_state.power_open || (v6 = bitmain_power_open(), v6 >= 0) )
    {
      send_data[0] = 85;
      send_data[1] = -86;
      send_data[2] = 4;
      send_data[3] = 3;
      *(_DWORD *)read_back_data = 0;
      v9 = 7;
      cal_v = 0.0;
      if ( exec_power_cmd(g_power_state.power_fd, send_data, 6u, read_back_data, 8u) )
      {
        strcpy((char *)tmp42, "get AD conversion N failed\n");
        applog(0, (const char *)tmp42, 0);
        strcpy((char *)tmp42, "can nont get voltage\n");
        applog(0, (const char *)tmp42, 0);
        return -2147482880;
      }
      else
      {
        bitmain_convert_N_to_V(LOBYTE(cal_v) | (BYTE1(cal_v) << 8));
        return (unsigned int)(v0 * 100.0);
      }
    }
    else
    {
      snprintf((char *)tmp42, 2048u, "%s: auto exec bitmain_power_open, but open power failed\n", "bitmain_get_voltage");
      applog(0, (const char *)tmp42, 0);
      return v6;
    }
  }

  cal_v = 0.0;
  *(_DWORD *)send_data = 50637397;
  v9 = 772;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  *(_DWORD *)read_back_data = 0;
  if ( exec_power_cmd_v2(g_power_state.power_fd, send_data, 6u, read_back_data, 10u) )
  {
    strcpy((char *)tmp42, "Get power set_volt value failed\n");
    applog(3, (const char *)tmp42, 0);
    return 0;
  }

  LODWORD(v3) = LOBYTE(cal_v);
  HIDWORD(v3) = BYTE1(cal_v);
  tmp42[0] = cal_v;
  v4 = (float)(cal_v * 100.0);
  if ( g_power_state.power_Calibrated && g_is_use_calibration_data )
  {
    v5 = (double)(unsigned int)(v4 + 0.00001) / 100.0;
    bitmain_convert_calibration_V_to_origin_V(v3);
    return (unsigned int)(float)(*(float *)&v5 * 100.0);
  }

  return (unsigned int)(v4 + 0.00001);
}
