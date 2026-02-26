int32_t __fastcall bitmain_set_voltage(double v)
{
  double v1; // d0
  uint32_t v2; // lr
  bool v3; // cc
  unsigned int v4; // r0
  int32_t v5; // r6
  int32_t v6; // r5
  float v7; // s0
  float v9; // s15
  int *p_send_data; // r2
  __int16 v11; // r3
  __int16 v12; // r0
  __int16 v13; // t1
  int v14; // r5
  double v15; // d3
  double v16; // d2
  double *vol; // r2
  int v18; // r6
  int v19; // r3
  double v20; // d7
  int v21; // r1
  double v22; // d5
  double v23; // d7
  double v24; // d4
  double v25; // d8
  double v26; // d5
  double v27; // d6
  double v28; // d3
  double v29; // d7
  float v30; // s14
  double v31; // d6
  double v32; // d6
  double *v33; // r2
  float v34; // [sp+8h] [bp-834h]
  int send_data; // [sp+Ch] [bp-830h] BYREF
  float v36; // [sp+10h] [bp-82Ch] BYREF
  __int16 v37; // [sp+14h] [bp-828h]
  uint8_t read_back_data[4]; // [sp+18h] [bp-824h] BYREF
  int v39; // [sp+1Ch] [bp-820h]
  int v40; // [sp+20h] [bp-81Ch]
  int v41; // [sp+24h] [bp-818h]
  int v42; // [sp+28h] [bp-814h]
  int v43; // [sp+2Ch] [bp-810h]
  int v44; // [sp+30h] [bp-80Ch]
  int v45; // [sp+34h] [bp-808h]
  char tmp42[2052]; // [sp+38h] [bp-804h] BYREF

  v2 = g_power_state.power_version - 100;
  v3 = (g_power_state.power_version & 0xFFFFFFF7) > 98;
  if ( (g_power_state.power_version & 0xFFFFFFF7) != 98 )
  {
    v3 = v2 > 2;
  }

  if ( v3 )
  {
    if ( g_power_state.power_open || (LODWORD(v) = bitmain_power_open(), v14 = LODWORD(v), SLODWORD(v) >= 0) )
    {
      v4 = bitmain_convert_V_to_N(v);
      v5 = v4;
      if ( v4 > 255 )
      {
        return -2147482879;
      }
      else
      {
        v6 = bitmain_set_DA_conversion_N(g_power_state.power_fd, v4);
        bitmain_V_diff_of_N(v5);
        v7 = v1;
        diff_V = v7;
        return v6;
      }
    }
    else
    {
      snprintf(tmp42, 2048u, "%s: auto exec bitmain_power_open, but open power failed\n", "bitmain_set_voltage");
      applog(0, tmp42, 0);
      return v14;
    }
  }
  else
  {
    v9 = v1;
    v39 = 0;
    send_data = -2096584107;
    v36 = 0.0;
    v40 = 0;
    v41 = 0;
    v42 = 0;
    v43 = 0;
    v44 = 0;
    v45 = 0;
    *(_DWORD *)read_back_data = 0;
    v34 = v9;
    v37 = 0;
    if ( g_power_state.power_Calibrated && g_is_use_calibration_data )
    {
      switch ( g_power_state.power_version )
      {
        case 'b':
        case 'd':
        case 'e':
        case 'f':
          if ( g_power_state.power_version != 98 && (g_power_state.power_version < 98 || v2 > 2) )
          {
LABEL_x77A0:
            v34 = 0.0;
            goto LABEL_x77A4;
          }

          v15 = 21.6;
          v16 = 17.0;

LABEL_x7832:
          if ( g_power_state.eeprom.num <= 1 )
          {
            goto LABEL_x790C;
          }

          vol = g_power_state.eeprom.vol;
          v18 = g_power_state.eeprom.num - 1;
          v19 = 1;
          break;

        case 'j':
          v15 = 16.0;
          v16 = 12.0;
          goto LABEL_x7832;

        default:
          switch ( g_power_state.power_version )
          {
            case 'b':
            case 'd':
            case 'e':
            case 'f':
              v30 = 0.0;
              goto LABEL_x78FC;

            default:
              goto LABEL_x77A0;
          }
      }

      do
      {
        v20 = *vol++;
        v21 = v19;
        if ( v1 > v20 - 0.001 && (v22 = *vol, v1 < *vol + 0.001)
          || v1 < v20 + 0.001 && (v22 = g_power_state.eeprom.vol[v19], v1 > v22 - 0.001) )
        {
          v31 = *(double *)&g_power_state.eeprom.sn[8 * v19 + 16]
              + (g_power_state.eeprom.V[v19] - *(double *)&g_power_state.eeprom.sn[8 * v19 + 16])
              / (v22 - v20)
              * (v1 - v20);
          if ( v31 > v15 + 0.5 || v31 < v16 - 0.5 )
          {
            goto LABEL_x790C;
          }

          v30 = v31;
          goto LABEL_x78FC;
        }

        ++v19;
      }
      while ( v21 < v18 );

      if ( v1 <= g_power_state.eeprom.vol[0] - 0.001 )
      {
        v32 = g_power_state.eeprom.vol[v18];
        if ( v1 >= v32 + 0.001 )
        {
          goto LABEL_x790C;
        }

        v33 = (double *)(&g_power_state.power_fd + 2 * g_power_state.eeprom.num);
        v23 = g_power_state.eeprom.V[v18];
        v24 = 0.5;
        v25 = v1 - v32;
        v28 = v15 + 0.5;
        v26 = v23 - v33[4];
        v27 = v32 - v33[24];
      }
      else
      {
        v23 = g_power_state.eeprom.V[0];
        v24 = 0.5;
        v25 = v1 - g_power_state.eeprom.vol[0];
        v26 = g_power_state.eeprom.V[1] - g_power_state.eeprom.V[0];
        v27 = g_power_state.eeprom.vol[1] - g_power_state.eeprom.vol[0];
        v28 = v15 + 0.5;
      }

      v29 = v23 + v26 / v27 * v25;
      if ( v29 <= v28 && v29 >= v16 - v24 )
      {
        v30 = v29;

LABEL_x78FC:
        v34 = v30;
        if ( v30 >= 0.0 )
        {
          goto LABEL_x77A4;
        }
      }

LABEL_x790C:
      strcpy(tmp42, "calibration convert error \n");
      applog(3, tmp42, 0);
      return -1;
    }
    else
    {
LABEL_x77A4:
      p_send_data = &send_data;
      v11 = 0;
      v36 = v34;
      do
      {
        v12 = *((unsigned __int8 *)p_send_data + 3);
        v13 = *((unsigned __int8 *)p_send_data + 2);
        p_send_data = (int *)((char *)p_send_data + 2);
        v11 += v13 + (v12 << 8);
      }
      while ( p_send_data != (int *)((char *)&v36 + 2) );

      v37 = v11;
      return exec_power_cmd_v2(g_power_state.power_fd, (uint8_t *)&send_data, 10u, read_back_data, 10u);
    }
  }
}
