float __fastcall bitmain_convert_calibration_V_to_origin_V(double cal_v)
{
  double v1; // d0
  float result; // r0
  double v3; // d7
  double v4; // d6
  int v5; // r4
  eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *N; // r2
  int v7; // r3
  double v8; // d7
  int v9; // r1
  int v10; // r1
  float v11; // s0

  result = COERCE_FLOAT(&g_power_state);
  switch ( g_power_state.power_version )
  {
    case 'b':
    case 'd':
    case 'e':
    case 'f':
      v3 = 21.6;
      goto LABEL_x514;

    case 'j':
      v3 = 16.0;

LABEL_x514:
      switch ( g_power_state.power_version )
      {
        case 'b':
        case 'd':
        case 'e':
        case 'f':
          v4 = 17.0;
          goto LABEL_x536;

        case 'j':
          if ( v3 < 0.0 )
          {
            return result;
          }

          v4 = 12.0;

LABEL_x536:
          if ( v3 + 0.5 < v1 )
          {
            return result;
          }

          if ( v1 < v4 - 0.5 )
          {
            return result;
          }

          v5 = g_power_state.eeprom.num - 1;
          if ( g_power_state.eeprom.num - 1 <= 0 )
          {
            return result;
          }

          N = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)g_power_state.eeprom.N;
          v7 = 1;
          break;

        default:
          return result;
      }

      break;

    default:
      return result;
  }

  while ( 1 )
  {
    while ( 1 )
    {
      v8 = N->V[0];
      N = (eeprom_data_t::$0A609ABD55EED6399FF851F6AC5DD11F *)((char *)N + 8);
      v9 = v7;
      if ( v1 > v8 - 0.001 )
      {
        break;
      }

      v10 = v7++;
      if ( v10 >= v5 )
      {
        return result;
      }
    }

    if ( v1 < N->V[0] + 0.001 )
    {
      break;
    }

    ++v7;
    if ( v9 >= v5 )
    {
      return result;
    }
  }

  v11 = g_power_state.eeprom.V[v7 + 19]
      + (g_power_state.eeprom.vol[v7] - g_power_state.eeprom.V[v7 + 19]) / (N->V[0] - v8) * (v1 - v8);
  return result;
}
