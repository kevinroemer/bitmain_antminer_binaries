signed int bitmain_get_voltage()
{
  double v0; // d0
  bool v1; // cc
  double v3; // d6
  eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *N; // r2
  int v5; // r3
  double v6; // d5
  int v7; // r1
  signed int v8; // r4
  float v9; // s15
  float v10; // s14
  uint8_t send_data[4]; // [sp+8h] [bp-82Ch] BYREF
  __int16 v12; // [sp+Ch] [bp-828h]
  uint8_t read_back_data[32]; // [sp+10h] [bp-824h] BYREF
  char tmp42[2052]; // [sp+30h] [bp-804h] BYREF

  v1 = g_power_state.power_version > 98;
  if ( g_power_state.power_version != 98 )
  {
    v1 = g_power_state.power_version - 100 > 2;
  }

  if ( !v1 )
  {
    *(_DWORD *)send_data = 50637397;
    v12 = 772;
    memset(read_back_data, 0, sizeof(read_back_data));
    if ( exec_power_cmd_v2(g_power_state.power_fd, send_data, 6u, read_back_data, 10u) )
    {
      strcpy(tmp42, "Get power set_volt value failed\n");
      applog(3, tmp42, 0);
      return 0;
    }

    *(_DWORD *)tmp42 = *(_DWORD *)&read_back_data[4];
    if ( !g_power_state.power_Calibrated || !g_is_use_calibration_data )
    {
      return (unsigned int)((float)(*(float *)&read_back_data[4] * 100.0) + 0.00001);
    }

    if ( g_power_state.power_version != 98
      && (g_power_state.power_version < 98 || g_power_state.power_version - 100 > 2) )
    {
      return 0;
    }

    v3 = (double)(unsigned int)((float)(*(float *)&read_back_data[4] * 100.0) + 0.00001) / 100.0;
    if ( v3 > 22.1 || v3 < 16.5 )
    {
      return 0;
    }

    if ( g_power_state.eeprom.num - 1 <= 0 )
    {
LABEL_xE6C:
      v9 = v3;
      return (unsigned int)(float)(v9 * 100.0);
    }

    N = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)g_power_state.eeprom.N;
    v5 = 1;
    while ( 1 )
    {
      v6 = N->V[0];
      N = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)((char *)N + 8);
      v7 = v5;
      if ( v3 > v6 - 0.001 )
      {
        if ( v3 < N->V[0] + 0.001 )
        {
          v10 = *((double *)&power_mutex + v5 + 27)
              + (*((double *)&power_mutex + v5 + 28) - *((double *)&power_mutex + v5 + 27)) / (N->V[0] - v6) * (v3 - v6);
          return (unsigned int)(float)(v10 * 100.0);
        }
      }
      else
      {
        v7 = v5;
      }

      ++v5;
      if ( v7 >= g_power_state.eeprom.num - 1 )
      {
        goto LABEL_xE6C;
      }
    }
  }

  if ( g_power_state.power_open || (v8 = bitmain_power_open(), v8 >= 0) )
  {
    send_data[0] = 85;
    send_data[1] = -86;
    send_data[2] = 4;
    send_data[3] = 3;
    *(_DWORD *)read_back_data = 0;
    v12 = 7;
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
    return v8;
  }
}
