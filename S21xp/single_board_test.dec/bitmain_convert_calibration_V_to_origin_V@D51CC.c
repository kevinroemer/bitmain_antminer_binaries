float __fastcall bitmain_convert_calibration_V_to_origin_V(double cal_v)
{
  double v1; // d0
  float result; // r0
  double v3; // d7
  int v4; // r4
  eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *N; // r2
  int i; // r3
  double v7; // d7
  int v8; // r1
  int v9; // r1
  float v10; // s0

  result = COERCE_FLOAT(&g_power_state);
  switch ( g_power_state.power_version )
  {
    case 'b':
    case 'd':
    case 'e':
    case 'f':
      if ( g_power_state.power_version == 98
        || g_power_state.power_version >= 98 && g_power_state.power_version - 100 <= 2 )
      {
        v3 = 17.0;
        if ( v1 <= 22.1 )
        {
          goto LABEL_x1FE;
        }
      }

      break;

    case 'j':
      v3 = 12.0;
      if ( v1 <= 16.5 )
      {
LABEL_x1FE:
        if ( v1 >= v3 - 0.5 )
        {
          v4 = g_power_state.eeprom.num - 1;
          if ( g_power_state.eeprom.num - 1 > 0 )
          {
            N = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)g_power_state.eeprom.N;
            for ( i = 1; ; ++i )
            {
              while ( 1 )
              {
                v7 = N->V[0];
                N = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)((char *)N + 8);
                v8 = i;
                if ( v1 > v7 - 0.001 )
                {
                  break;
                }

                v9 = i++;
                if ( v9 >= v4 )
                {
                  return result;
                }
              }

              if ( v1 < N->V[0] + 0.001 )
              {
                break;
              }

              if ( v8 >= v4 )
              {
                return result;
              }
            }

            v10 = g_power_state.eeprom.V[i + 19]
                + (g_power_state.eeprom.vol[i] - g_power_state.eeprom.V[i + 19]) / (N->V[0] - v7) * (v1 - v7);
          }
        }
      }

      break;

    default:
      return result;
  }

  return result;
}
