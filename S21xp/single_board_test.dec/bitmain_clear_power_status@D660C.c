int bitmain_clear_power_status()
{
  double v1; // r0
  double v2; // r2
  int v3; // r5
  int v4; // r4
  uint8_t *v5; // r8
  int v6; // t1
  signed int v7; // r4
  uint8_t send_data[4]; // [sp+8h] [bp-818h] BYREF
  int v9; // [sp+Ch] [bp-814h]
  uint8_t read_back_data[4]; // [sp+10h] [bp-810h] BYREF
  int v11; // [sp+14h] [bp-80Ch]
  int v12; // [sp+18h] [bp-808h]
  __int16 v13; // [sp+1Ch] [bp-804h]
  char tmp42[2048]; // [sp+20h] [bp-800h] BYREF

  if ( !g_power_state.power_open )
  {
    v7 = bitmain_power_open();
    if ( v7 >> 31 == -1 )
    {
      snprintf(tmp42, 2048u, "%s: auto exec bitmain_power_open, but open power failed\n", "bitmain_clear_power_status");
      applog(0, tmp42, 0);
      return v7;
    }
  }

  if ( g_power_state.power_version - 193 > 1 )
  {
    return -1;
  }

  send_data[0] = 85;
  send_data[1] = -86;
  send_data[3] = -118;
  v9 = 142;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  send_data[2] = 4;
  *(_DWORD *)read_back_data = 0;
  LODWORD(v1) = exec_power_cmd(g_power_state.power_fd, send_data, 8u, read_back_data, 14u);
  if ( LODWORD(v1) )
  {
    strcpy(tmp42, "clear power status failed\n");
    applog(0, tmp42, 0);
    snprintf(tmp42, 2048u, "can nont clear power status; ret = 0x%x\n", -2147482880);
    applog(0, tmp42, 0);
    return -1;
  }

  v3 = -2147482880;
  v4 = 0;
  v5 = &read_back_data[3];
  do
  {
    v6 = *++v5;
    v4 += 8;
    pow(v1, v2);
    *(_QWORD *)&v1 = (__int64)2.0;
    v3 |= v6 * (__int64)2.0;
  }
  while ( v4 != 64 );

  return v3;
}
