int32_t bitmain_get_miner_power()
{
  signed int v1; // r5
  uint8_t v2[4]; // [sp+8h] [bp-810h] BYREF
  __int16 v3; // [sp+Ch] [bp-80Ch]
  uint8_t read_back_data[4]; // [sp+10h] [bp-808h] BYREF
  int v5; // [sp+14h] [bp-804h]
  char tmp42[2048]; // [sp+18h] [bp-800h] BYREF

  if ( g_power_state.power_open || (v1 = bitmain_power_open(), v1 >= 0) )
  {
    if ( g_power_state.power_version - 193 <= 1 )
    {
      v2[0] = 85;
      v2[1] = -86;
      v2[2] = 4;
      v2[3] = 8;
      v3 = 12;
      *(_DWORD *)read_back_data = 0;
      v5 = 0;
      if ( exec_power_cmd(g_power_state.power_fd, v2, 6u, read_back_data, 8u) )
      {
        strcpy(tmp42, "get power status failed\n");
        applog(0, tmp42, 0);
        snprintf(tmp42, 2048u, "can nont get power ret = 0x%x\n", -2147482880);
        applog(0, tmp42, 0);
        return -1;
      }
      else
      {
        return (unsigned __int16)v5;
      }
    }
    else
    {
      return -1;
    }
  }
  else
  {
    snprintf(tmp42, 2048u, "%s: auto exec bitmain_power_open, but open power failed\n", "bitmain_get_miner_power");
    applog(0, tmp42, 0);
    return v1;
  }
}
