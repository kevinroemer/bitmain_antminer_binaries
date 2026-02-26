int32_t bitmain_get_history_power_status()
{
  int32_t result; // r0
  signed int v1; // r4
  uint8_t send_data[4]; // [sp+8h] [bp-81Ch] BYREF
  __int16 v3; // [sp+Ch] [bp-818h]
  uint8_t read_back_data[4]; // [sp+10h] [bp-814h] BYREF
  int v5; // [sp+14h] [bp-810h]
  int v6; // [sp+18h] [bp-80Ch]
  __int16 v7; // [sp+1Ch] [bp-808h]
  char tmp42[2052]; // [sp+20h] [bp-804h] BYREF

  if ( !g_power_state.power_open )
  {
    v1 = bitmain_power_open();
    if ( v1 < 0 )
    {
      snprintf(
        tmp42,
        2048u,
        "%s: auto exec bitmain_power_open, but open power failed\n",
        "bitmain_get_history_power_status");
      applog(0, tmp42, 0);
      return v1;
    }
  }

  if ( g_power_state.power_version - 193 > 1 )
  {
    return -1;
  }

  send_data[0] = 85;
  send_data[2] = 4;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  send_data[1] = -86;
  send_data[3] = 10;
  v3 = 14;
  *(_DWORD *)read_back_data = 0;
  if ( exec_power_cmd(g_power_state.power_fd, send_data, 6u, read_back_data, 14u) )
  {
    strcpy(tmp42, "get power status failed\n");
    applog(0, tmp42, 0);

LABEL_x5E0:
    snprintf(tmp42, 2048u, "can nont get history power status; ret = 0x%x\n", -2147482880);
    applog(0, tmp42, 0);
    return -1;
  }

  result = (BYTE1(v6) << 8) | (HIBYTE(v6) << 24) | (unsigned __int8)v6 | (BYTE2(v6) << 16);
  if ( result == -2147482880 )
  {
    goto LABEL_x5E0;
  }

  return result;
}
