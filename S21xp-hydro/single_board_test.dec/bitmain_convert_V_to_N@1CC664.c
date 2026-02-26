int32_t __fastcall bitmain_convert_V_to_N(double v)
{
  double v1; // d0
  double *vol; // r2
  int i; // r3
  double v4; // d7
  int v5; // r1
  double v6; // d5
  int32_t result; // r0
  int32_t power_fw_version; // r0
  int v9; // r2
  int v10; // r3
  double v11; // d0
  int v12; // r3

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
          v6 = *((double *)&power_mutex + i + 28);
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

      v9 = *((unsigned __int8 *)&power_mutex + i + 63);
      v10 = *((unsigned __int8 *)&power_mutex + i + 64) - v9;
      v11 = (double)v9 + (double)v10 / (v6 - v4) * (v1 - v4);
      round(&power_mutex, v5, v9, v10);
      v12 = (int)v11;
      if ( (unsigned int)(int)v11 >= 256 )
      {
        return -1;
      }

      return v12;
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
        result = (int)(765.411764 - v1 * 35.833333);
        break;

      case 67u:
        return (int)(933.240365 - v1 * 59.806034);

      case 97u:
        return (int)(1144.50226 - v1 * 52.243589);

      case 98u:
      case 100u:
      case 101u:
      case 102u:
        return (int)(0.0 - v1);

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
        power_fw_version = bitmain_get_power_fw_version(g_power_state.power_fd);
        if ( power_fw_version == -2147482880 || (unsigned __int8)power_fw_version <= 3u )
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
