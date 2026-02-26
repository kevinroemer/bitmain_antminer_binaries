int32_t __fastcall bitmain_convert_V_to_N(double v)
{
  double v1; // d0
  double v2; // r0
  int i; // r3
  double v4; // d7
  double v5; // d5
  int32_t result; // r0
  int v7; // r2
  double v8; // d0
  int v9; // r3

  if ( g_power_state.power_Calibrated && g_is_use_calibration_data )
  {
    if ( g_power_state.eeprom.num <= 1 )
    {
      return -1;
    }
    else
    {
      HIDWORD(v2) = g_power_state.eeprom.vol;
      for ( i = 1; ; ++i )
      {
        v4 = *(double *)HIDWORD(v2);
        HIDWORD(v2) += 8;
        LODWORD(v2) = i;
        if ( v1 > v4 - 0.001 )
        {
          v5 = *(double *)HIDWORD(v2);
          if ( v1 < *(double *)HIDWORD(v2) + 0.001 )
          {
            break;
          }
        }

        if ( v1 < v4 + 0.001 )
        {
          v5 = g_power_state.eeprom.vol[i];
          if ( v1 > v5 - 0.001 )
          {
            break;
          }
        }

        if ( g_power_state.eeprom.num - 1 <= SLODWORD(v2) )
        {
          return -1;
        }
      }

      v7 = (unsigned __int8)g_power_state.eeprom.sn[i + 23];
      v8 = (double)v7 + (double)(g_power_state.eeprom.N[i] - v7) / (v5 - v4) * (v1 - v4);
      round(v2);
      v9 = (int)v8;
      if ( (unsigned int)(int)v8 >= 256 )
      {
        return -1;
      }

      return v9;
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
