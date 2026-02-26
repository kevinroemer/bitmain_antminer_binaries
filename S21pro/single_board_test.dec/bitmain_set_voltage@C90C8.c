int32_t __fastcall bitmain_set_voltage(double v)
{
  double v1; // d0
  bool v2; // cc
  unsigned int v3; // r0
  int32_t v4; // r6
  int32_t v5; // r5
  float v6; // s0
  int32_t result; // r0
  float v8; // s15
  int *p_send_data; // r2
  __int16 v10; // r3
  __int16 v11; // r0
  __int16 v12; // t1
  int v13; // r5
  double v14; // d3
  double v15; // d2
  double *vol; // r2
  int v17; // r6
  int v18; // r3
  double v19; // d7
  int v20; // r1
  double v21; // d5
  double v22; // d7
  float v23; // s14
  double v24; // d6
  double *v25; // r3
  double v26; // d6
  float v27; // [sp+8h] [bp-834h]
  int send_data; // [sp+Ch] [bp-830h] BYREF
  float v29; // [sp+10h] [bp-82Ch] BYREF
  __int16 v30; // [sp+14h] [bp-828h]
  uint8_t s[32]; // [sp+18h] [bp-824h] BYREF
  char tmp42[2052]; // [sp+38h] [bp-804h] BYREF

  v2 = (g_power_state.power_version & 0xFFFFFFF7) > 98;
  if ( (g_power_state.power_version & 0xFFFFFFF7) != 98 )
  {
    v2 = g_power_state.power_version - 100 > 2;
  }

  if ( v2 )
  {
    if ( g_power_state.power_open || (LODWORD(v) = bitmain_power_open(), v13 = LODWORD(v), SLODWORD(v) >= 0) )
    {
      v3 = bitmain_convert_V_to_N(v);
      v4 = v3;
      if ( v3 > 255 )
      {
        return -2147482879;
      }
      else
      {
        v5 = bitmain_set_DA_conversion_N(g_power_state.power_fd, v3);
        bitmain_V_diff_of_N(v4);
        v6 = v1;
        result = v5;
        diff_V = v6;
      }
    }
    else
    {
      snprintf(tmp42, 2048u, "%s: auto exec bitmain_power_open, but open power failed\n", "bitmain_set_voltage");
      applog(0, tmp42, 0);
      return v13;
    }
  }
  else
  {
    v8 = v1;
    v27 = v8;
    send_data = -2096584107;
    v29 = 0.0;
    v30 = 0;
    memset(s, 0, sizeof(s));
    if ( g_power_state.power_Calibrated && g_is_use_calibration_data )
    {
      switch ( g_power_state.power_version )
      {
        case 'b':
        case 'd':
        case 'e':
        case 'f':
          v14 = 21.6;
          break;

        case 'j':
          v14 = 16.0;
          break;

        default:
          switch ( g_power_state.power_version )
          {
            case 'b':
            case 'd':
            case 'e':
            case 'f':
              v23 = 0.0;
              goto LABEL_x302;

            default:
LABEL_x170:
              v27 = 0.0;
              goto LABEL_x174;
          }
      }

      switch ( g_power_state.power_version )
      {
        case 'b':
        case 'd':
        case 'e':
        case 'f':
          v15 = 17.0;
          break;

        case 'j':
          if ( v14 < 0.0 )
          {
            goto LABEL_x170;
          }

          v15 = 12.0;
          break;

        default:
          goto LABEL_x170;
      }

      if ( g_power_state.eeprom.num > 1 )
      {
        vol = g_power_state.eeprom.vol;
        v17 = g_power_state.eeprom.num - 1;
        v18 = 1;
        while ( 1 )
        {
          v19 = *vol++;
          v20 = v18;
          if ( v1 > v19 - 0.001 )
          {
            v21 = *vol;
            if ( v1 < *vol + 0.001 )
            {
              break;
            }
          }

          if ( v1 < v19 + 0.001 )
          {
            v21 = g_power_state.eeprom.vol[v18];
            if ( v1 > v21 - 0.001 )
            {
              break;
            }
          }

          ++v18;
          if ( v20 >= v17 )
          {
            if ( v1 <= g_power_state.eeprom.vol[0] - 0.001 )
            {
              v25 = (double *)(&g_power_state.power_fd + 2 * v17);
              v26 = v25[26];
              if ( v1 >= v26 + 0.001 )
              {
                goto LABEL_x312;
              }

              v22 = v25[6]
                  + (v25[6] - *(double *)&g_power_state.eeprom.sn[8 * g_power_state.eeprom.num + 8])
                  / (v26 - g_power_state.eeprom.V[g_power_state.eeprom.num + 18])
                  * (v1 - v26);
              if ( v22 > v14 + 0.5 || v22 < v15 - 0.5 )
              {
                goto LABEL_x312;
              }
            }
            else
            {
              v22 = g_power_state.eeprom.V[0]
                  + (g_power_state.eeprom.V[1] - g_power_state.eeprom.V[0])
                  / (g_power_state.eeprom.vol[1] - g_power_state.eeprom.vol[0])
                  * (v1 - g_power_state.eeprom.vol[0]);
              if ( v22 > v14 + 0.5 || v22 < v15 - 0.5 )
              {
                goto LABEL_x312;
              }
            }

            v23 = v22;
            goto LABEL_x302;
          }
        }

        v24 = *(double *)&g_power_state.eeprom.sn[8 * v18 + 16]
            + (g_power_state.eeprom.V[v18] - *(double *)&g_power_state.eeprom.sn[8 * v18 + 16])
            / (v21 - v19)
            * (v1 - v19);
        if ( v24 > v14 + 0.5 || v24 < v15 - 0.5 )
        {
          goto LABEL_x312;
        }

        v23 = v24;

LABEL_x302:
        v27 = v23;
        if ( v23 >= 0.0 )
        {
          goto LABEL_x174;
        }
      }

LABEL_x312:
      strcpy(tmp42, "calibration convert error \n");
      applog(3, tmp42, 0);
      return -1;
    }
    else
    {
LABEL_x174:
      p_send_data = &send_data;
      v10 = 0;
      v29 = v27;
      do
      {
        v11 = *((unsigned __int8 *)p_send_data + 3);
        v12 = *((unsigned __int8 *)p_send_data + 2);
        p_send_data = (int *)((char *)p_send_data + 2);
        v10 += v12 + (v11 << 8);
      }
      while ( (int *)((char *)&v29 + 2) != p_send_data );

      v30 = v10;
      return exec_power_cmd_v2(g_power_state.power_fd, (uint8_t *)&send_data, 10u, s, 10u);
    }
  }

  return result;
}
