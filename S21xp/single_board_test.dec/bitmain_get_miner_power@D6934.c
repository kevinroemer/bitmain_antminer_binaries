int32_t bitmain_get_miner_power()
{
  float v0; // s0
  bool v1; // cc
  int v2; // r4
  signed int v4; // r4
  uint8_t v5[8]; // [sp+8h] [bp-810h] BYREF
  uint8_t read_back_data[4]; // [sp+10h] [bp-808h] BYREF
  int v7; // [sp+14h] [bp-804h]
  char tmp42[2048]; // [sp+18h] [bp-800h] BYREF

  if ( !g_power_state.power_open )
  {
    v4 = bitmain_power_open();
    if ( v4 < 0 )
    {
      snprintf(tmp42, 2048u, "%s: auto exec bitmain_power_open, but open power failed\n", "bitmain_get_miner_power");
      applog(0, tmp42, 0);
      return v4;
    }
  }

  v1 = (g_power_state.power_version & 0xFFFFFFF7) > 98;
  if ( (g_power_state.power_version & 0xFFFFFFF7) != 98 )
  {
    v1 = g_power_state.power_version - 100 > 2;
  }

  v2 = !v1;
  if ( !v1 )
  {
    get_power_ac_power();
    v2 = (int)v0;
    if ( (int)v0 )
    {
      return (int)v0;
    }

    snprintf(tmp42, 2048u, "can nont get power ret = 0x%x\n", 0);
    goto LABEL_xA36;
  }

  if ( g_power_state.power_version - 193 > 1 )
  {
    return -1;
  }

  v5[0] = 85;
  v5[5] = BYTE1(v2);
  v5[1] = -86;
  v5[2] = 4;
  v5[4] = 12;
  v5[3] = 8;
  *(_DWORD *)read_back_data = v2;
  v7 = v2;
  if ( exec_power_cmd(g_power_state.power_fd, v5, 6u, read_back_data, 8u) )
  {
    strcpy(tmp42, "get power status failed\n");
    applog(v2, tmp42, v2);
    snprintf(tmp42, 2048u, "can nont get power ret = 0x%x\n", -2147482880);

LABEL_xA36:
    applog(v2, tmp42, v2);
    return -1;
  }

  return (unsigned __int8)v7 | (BYTE1(v7) << 8);
}
