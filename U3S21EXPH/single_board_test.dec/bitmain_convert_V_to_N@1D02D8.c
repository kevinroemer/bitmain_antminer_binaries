int32_t __fastcall bitmain_convert_V_to_N(double v)
{
  double v1; // d0
  double *vol; // r1
  int i; // r3
  double v4; // d7
  int v5; // r0
  double v6; // d5
  int32_t result; // r0
  int v8; // r2
  int v9; // r3
  double v10; // d0
  int v11; // r3

  if ( g_power_state.power_Calibrated && g_is_use_calibration_data )
  {
    if ( g_power_state.eeprom.num <= 1 )
    {
      return -1;
    }
    else
    {
      vol = g_power_state.eeprom.vol;
      for ( i = 1; ; ++i )
      {
        v4 = *vol++;
        v5 = i;
        if ( v1 > v4 - 0.001 )
        {
          v6 = *vol;
          if ( v1 < *vol + 0.001 )
          {
            break;
          }
        }

        if ( v1 < v4 + 0.001 )
        {
          v6 = g_power_state.eeprom.vol[i];
          if ( v1 > v6 - 0.001 )
          {
            break;
          }
        }

        if ( g_power_state.eeprom.num - 1 <= v5 )
        {
          return -1;
        }
      }

      v8 = (unsigned __int8)g_power_state.eeprom.sn[i + 23];
      v9 = g_power_state.eeprom.N[i] - v8;
      v10 = (double)v8 + (double)v9 / (v6 - v4) * (v1 - v4);
      round(v5, vol, v8, v9);
      v11 = (int)v10;
      if ( (unsigned int)(int)v10 >= 256 )
      {
        return -1;
      }

      return v11;
    }
  }
  else
  {
    switch ( g_power_state.power_version )
    {
      case 34u:
        return (int)(1215.89444 - v1 * 59.931507);

      case 65u:
      case 66u:
        return (int)(765.411764 - v1 * 35.833333);

      case 67u:
        return (int)(933.240365 - v1 * 59.806034);

      case 97u:
        return (int)(1144.50226 - v1 * 52.243589);

      case 98u:
      case 100u:
      case 101u:
      case 102u:
        return (int)(0.0 - v1);

      case 106u:
        return (int)(1133.0 - v1 * 70.83);

      case 113u:
      case 114u:
      case 117u:
      case 119u:
        result = (int)(1190.93534 - v1 * 78.742588);
        break;

      case 115u:
      case 120u:
        return (int)(1280.57782 - v1 * 73.979365);

      case 116u:
      case 118u:
        return (int)(1156.10758 - v1 * 76.090494);

      case 193u:
      case 194u:
        if ( g_power_state.power_fw_version == -2147482880 || LOBYTE(g_power_state.power_fw_version) <= 3u )
        {
          return (int)(1275.0 - v1 * 85.0);
        }
        else
        {
          return (int)(1083.75 - v1 * 70.8333333);
        }

      default:
        return -1;
    }
  }

  return result;
}
