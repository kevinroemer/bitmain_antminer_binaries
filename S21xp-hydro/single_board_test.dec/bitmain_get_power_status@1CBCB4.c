int32_t bitmain_get_power_status()
{
  bool v0; // cc
  int v1; // r4
  int32_t v2; // r0
  int v3; // r5
  int32_t result; // r0
  int32_t v5; // r4
  int32_t v6; // r0
  signed int v7; // r4
  uint8_t send_data; // [sp+8h] [bp-81Ch] BYREF
  char v9; // [sp+9h] [bp-81Bh]
  char v10; // [sp+Ah] [bp-81Ah]
  char v11; // [sp+Bh] [bp-819h]
  char v12; // [sp+Ch] [bp-818h]
  char v13; // [sp+Dh] [bp-817h]
  uint8_t read_back_data[4]; // [sp+10h] [bp-814h] BYREF
  int v15; // [sp+14h] [bp-810h]
  int v16; // [sp+18h] [bp-80Ch]
  __int16 v17; // [sp+1Ch] [bp-808h]
  uint8_t tmp42[2052]; // [sp+20h] [bp-804h] BYREF

  if ( !g_power_state.power_open )
  {
    v7 = bitmain_power_open();
    if ( v7 < 0 )
    {
      snprintf(
        (char *)tmp42,
        2048u,
        "%s: auto exec bitmain_power_open, but open power failed\n",
        "bitmain_get_power_status");
      applog(0, (const char *)tmp42, 0);
      return v7;
    }
  }

  v0 = g_power_state.power_version > 98;
  if ( g_power_state.power_version != 98 )
  {
    v0 = g_power_state.power_version - 100 > 2;
  }

  v1 = !v0;
  if ( !v0 )
  {
    memset(tmp42, 0, 20);
    *(_DWORD *)read_back_data = 235186773;
    LOWORD(v15) = 3588;
    result = exec_power_cmd_v2(g_power_state.power_fd, read_back_data, 6u, tmp42, 14u);
    v5 = result;
    if ( result )
    {
      strcpy((char *)tmp42, "can nont get power status\n");
      applog(0, (const char *)tmp42, 0);
      return v5;
    }

    return result;
  }

  if ( g_power_state.power_version == 193 )
  {
    send_data = 85;
    v9 = -86;
    v10 = 4;
    v11 = 10;
    v13 = BYTE1(v1);
    *(_DWORD *)read_back_data = v1;
    v12 = 14;
    v15 = v1;
    v16 = v1;
    v17 = v1;
    v6 = exec_power_cmd(g_power_state.power_fd, &send_data, 6u, read_back_data, 14u);
    v3 = v15;
    if ( !v6 )
    {
      goto LABEL_xD20;
    }
  }
  else
  {
    send_data = 85;
    v9 = -86;
    v10 = 4;
    v13 = BYTE1(v1);
    v11 = 10;
    v12 = 14;
    *(_DWORD *)read_back_data = v1;
    v15 = v1;
    v2 = exec_power_cmd(g_power_state.power_fd, &send_data, 6u, read_back_data, 8u);
    v3 = (unsigned __int16)v15;
    if ( !v2 )
    {
      goto LABEL_xD20;
    }
  }

  v3 = -2147482880;
  strcpy((char *)tmp42, "get power status failed\n");
  applog(v1, (const char *)tmp42, v1);

LABEL_xD20:
  if ( v3 != -2147482880 )
  {
    return v3;
  }

  strcpy((char *)tmp42, "can nont get power status\n");
  applog(0, (const char *)tmp42, 0);
  return -2147482880;
}
