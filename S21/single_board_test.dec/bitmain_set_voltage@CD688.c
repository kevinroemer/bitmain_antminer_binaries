int32_t __fastcall bitmain_set_voltage(double v)
{
  double v1; // d0
  uint32_t v2; // r6
  bool v3; // cc
  unsigned int v4; // r0
  float v6; // s15
  int *p_send_data; // r2
  __int16 v8; // r3
  __int16 v9; // r0
  __int16 v10; // t1
  int v11; // r5
  double *vol; // r2
  int i; // r3
  double v14; // d7
  int v15; // r1
  double v16; // d5
  double v17; // d6
  float v18; // s12
  float v19; // [sp+8h] [bp-814h]
  int send_data; // [sp+Ch] [bp-810h] BYREF
  float v21; // [sp+10h] [bp-80Ch] BYREF
  __int16 v22; // [sp+14h] [bp-808h]
  uint8_t tmp42[2052]; // [sp+18h] [bp-804h] BYREF

  v2 = g_power_state.power_version - 100;
  v3 = g_power_state.power_version > 98;
  if ( g_power_state.power_version != 98 )
  {
    v3 = v2 > 2;
  }

  if ( v3 )
  {
    if ( g_power_state.power_open || (LODWORD(v) = bitmain_power_open(), v11 = LODWORD(v), SLODWORD(v) >= 0) )
    {
      v4 = bitmain_convert_V_to_N(v);
      if ( v4 > 255 )
      {
        return -2147482879;
      }
      else
      {
        return bitmain_set_DA_conversion_N(g_power_state.power_fd, v4);
      }
    }
    else
    {
      snprintf((char *)tmp42, 2048u, "%s: auto exec bitmain_power_open, but open power failed\n", "bitmain_set_voltage");
      applog(0, (const char *)tmp42, 0);
      return v11;
    }
  }
  else
  {
    v6 = v1;
    v19 = v6;
    send_data = -2096584107;
    v21 = 0.0;
    v22 = 0;
    memset(tmp42, 0, 32u);
    if ( g_power_state.power_Calibrated && g_is_use_calibration_data )
    {
      if ( g_power_state.power_version == 98 || g_power_state.power_version >= 98 && v2 <= 2 )
      {
        if ( g_power_state.eeprom.num <= 1 )
        {
          return -1;
        }

        vol = g_power_state.eeprom.vol;
        for ( i = 1; ; ++i )
        {
          v14 = *vol++;
          v15 = i;
          if ( v1 > v14 - 0.001 )
          {
            v16 = *vol;
            if ( v1 < *vol + 0.001 )
            {
              break;
            }
          }

          if ( v1 < v14 + 0.001 )
          {
            v16 = g_power_state.eeprom.vol[i];
            if ( v1 > v16 - 0.001 )
            {
              break;
            }
          }

          if ( g_power_state.eeprom.num - 1 <= v15 )
          {
            return -1;
          }
        }

        v17 = *(double *)&g_power_state.eeprom.sn[8 * i + 16]
            + (g_power_state.eeprom.V[i] - *(double *)&g_power_state.eeprom.sn[8 * i + 16]) / (v16 - v14) * (v1 - v14);
        if ( v17 > 22.1 )
        {
          return -1;
        }

        if ( v17 < 16.5 )
        {
          return -1;
        }

        v18 = v17;
        v19 = v18;
        if ( v18 < 0.0 )
        {
          return -1;
        }
      }
      else
      {
        v19 = 0.0;
      }
    }

    p_send_data = &send_data;
    v8 = 0;
    v21 = v19;
    do
    {
      v9 = *((unsigned __int8 *)p_send_data + 3);
      v10 = *((unsigned __int8 *)p_send_data + 2);
      p_send_data = (int *)((char *)p_send_data + 2);
      v8 += v10 + (v9 << 8);
    }
    while ( (int *)((char *)&v21 + 2) != p_send_data );

    v22 = v8;
    return exec_power_cmd_v2(g_power_state.power_fd, (uint8_t *)&send_data, 10u, tmp42, 10u);
  }
}
