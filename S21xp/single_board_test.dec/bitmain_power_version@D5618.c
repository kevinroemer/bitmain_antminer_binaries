int32_t bitmain_power_version()
{
  int v0; // r5
  int32_t power_fd; // r10
  int32_t result; // r0
  uint8_t send_data; // [sp+10h] [bp-814h] BYREF
  char v4; // [sp+11h] [bp-813h]
  char v5; // [sp+12h] [bp-812h]
  char v6; // [sp+13h] [bp-811h]
  __int16 v7; // [sp+14h] [bp-810h]
  uint8_t read_back_data[4]; // [sp+18h] [bp-80Ch] BYREF
  int v9; // [sp+1Ch] [bp-808h]
  char tmp42[2052]; // [sp+20h] [bp-804h] BYREF

  if ( g_power_state.power_open || (v0 = bitmain_power_open(), v0 >= 0) )
  {
    power_fd = g_power_state.power_fd;
    *(_DWORD *)read_back_data = 0;
    v9 = 0;
    send_data = 85;
    v4 = -86;
    v5 = 4;
    v6 = 2;
    v7 = 6;
    if ( !exec_power_cmd(g_power_state.power_fd, &send_data, 6u, read_back_data, 8u) )
    {
      goto LABEL_x67A;
    }

    strcpy(tmp42, "get power version failed\n");
    applog(0, tmp42, 0);
    strcpy(tmp42, "check power version failed, use v2 protocal to try it again\n");
    applog(0, tmp42, 0);
    *(_DWORD *)read_back_data = 0;
    v9 = 0;
    send_data = 85;
    v4 = -86;
    v5 = 4;
    v6 = 2;
    v7 = 516;
    if ( exec_power_cmd_v2(power_fd, &send_data, 6u, read_back_data, 8u) )
    {
      strcpy(tmp42, "get power version failed\n");
      applog(0, tmp42, 0);
      return -2147482880;
    }
    else
    {
LABEL_x67A:
      result = (unsigned __int8)v9 | (BYTE1(v9) << 8);
      if ( result > 0 )
      {
        g_power_state.power_version = (unsigned __int8)v9 | (BYTE1(v9) << 8);
      }
    }
  }
  else
  {
    snprintf(tmp42, 2048u, "%s: auto exec bitmain_power_open, but open power failed\n", "bitmain_power_version");
    applog(0, tmp42, 0);
    return v0;
  }

  return result;
}
