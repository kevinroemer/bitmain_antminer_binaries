int32_t bitmain_power_release_date()
{
  signed int v0; // r5
  int32_t power_fd; // r8
  int v2; // r4
  int32_t result; // r0
  uint8_t send_data[8]; // [sp+8h] [bp-810h] BYREF
  uint8_t read_back_data[4]; // [sp+10h] [bp-808h] BYREF
  int v6; // [sp+14h] [bp-804h]
  char tmp42[2048]; // [sp+18h] [bp-800h] BYREF

  if ( g_power_state.power_open || (v0 = bitmain_power_open(), v0 >= 0) )
  {
    power_fd = g_power_state.power_fd;
    LOWORD(v2) = 3;
    while ( 1 )
    {
      send_data[0] = 85;
      *(_DWORD *)read_back_data = 0;
      v6 = 0;
      send_data[1] = -86;
      send_data[2] = 4;
      send_data[4] = 4;
      send_data[3] = 7;
      send_data[5] = 7;
      if ( exec_power_cmd_v2(power_fd, send_data, 6u, read_back_data, 8u) )
      {
        strcpy(tmp42, "get power release date failed\n");
        applog(0, tmp42, 0);
        result = -2147482880;
      }
      else
      {
        result = (unsigned __int8)v6 | (BYTE1(v6) << 8);
        if ( result )
        {
          return (unsigned __int8)v6 | (BYTE1(v6) << 8);
        }
      }

      v2 = (unsigned __int16)(v2 - 1);
      if ( !v2 )
      {
        return result;
      }
    }
  }

  snprintf(tmp42, 2048u, "%s: auto exec bitmain_power_open, but open power failed\n", "bitmain_power_release_date");
  applog(0, tmp42, 0);
  return v0;
}
