int32_t __fastcall get_power_err_data(bool print, uint8_t *raw_data)
{
  bool v2; // cc
  _BOOL4 v4; // r4
  uint8_t *v6; // r4
  int v7; // r0
  int v8; // r1
  int v9; // r5
  int v10; // r7
  int v11; // r3
  int v12; // r5
  int v13; // [sp+14h] [bp-880h]
  uint8_t cmd[6]; // [sp+38h] [bp-85Ch] BYREF
  uint8_t reply[80]; // [sp+40h] [bp-854h] BYREF
  char tmp42[2052]; // [sp+90h] [bp-804h] BYREF

  v2 = (g_power_state.power_version & 0xFFFFFFF7) > 98;
  if ( (g_power_state.power_version & 0xFFFFFFF7) != 98 )
  {
    v2 = g_power_state.power_version - 100 > 2;
  }

  if ( v2 )
  {
    return -1;
  }

  v4 = print;
  *(_DWORD *)cmd = 251963989;
  *(_WORD *)&cmd[4] = 3844;
  memset(reply, 0, sizeof(reply));
  if ( exec_power_cmd_v2(g_power_state.power_fd, cmd, 6u, reply, 74u) )
  {
    strcpy(tmp42, "Get power error data failed\n");
    applog(3, tmp42, 0);
    return -1;
  }

  memcpy(raw_data, &reply[4], 68u);
  if ( v4 )
  {
    v6 = reply;
    strcpy(tmp42, "Get power error data:\n");
    applog(3, tmp42, 0);
    v7 = 0;
    do
    {
      v8 = v6[9];
      v9 = v6[8];
      v10 = v6[7];
      v11 = v6[6];
      v6 += 12;
      v13 = v9;
      v12 = v7 + 12;
      snprintf(
        tmp42,
        2048u,
        "data[%02d-%02d]: %02x%02x%02x%02x %02x%02x%02x%02x %02x%02x%02x%02x\n",
        v7,
        v7 + 11,
        *(v6 - 8),
        *(v6 - 7),
        v11,
        v10,
        v13,
        v8,
        *(v6 - 2),
        *(v6 - 1),
        *v6,
        v6[1],
        v6[2],
        v6[3]);
      applog(3, tmp42, 0);
      v7 = v12;
    }
    while ( v12 != 60 );

    snprintf(
      tmp42,
      2048u,
      "data[60-67]: %02x%02x%02x%02x %02x%02x%02x%02x\n",
      reply[64],
      reply[65],
      reply[66],
      reply[67],
      reply[68],
      reply[69],
      reply[70],
      reply[71]);
    applog(3, tmp42, 0);
  }

  return 0;
}
