int32_t __fastcall get_power_err_data(bool print, uint8_t *raw_data)
{
  bool v2; // cc
  _BOOL4 v4; // r4
  uint8_t *v6; // r4
  int v7; // r0
  int v8; // r1
  int v9; // lr
  int v10; // r7
  int v11; // r5
  int v12; // r2
  int v13; // [sp+4h] [bp-88Ch]
  int v14; // [sp+8h] [bp-888h]
  int v15; // [sp+1Ch] [bp-874h]
  int v16; // [sp+20h] [bp-870h]
  int v17; // [sp+24h] [bp-86Ch]
  int v18; // [sp+28h] [bp-868h]
  int v19; // [sp+2Ch] [bp-864h]
  int v20; // [sp+30h] [bp-860h]
  uint8_t cmd[6]; // [sp+38h] [bp-858h] BYREF
  uint8_t reply[80]; // [sp+40h] [bp-850h] BYREF
  char tmp42[2048]; // [sp+90h] [bp-800h] BYREF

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

  sub_4B2D8(raw_data, &reply[4], 68u);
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
      v11 = v7 + 12;
      v12 = v6[6];
      v6 += 12;
      v14 = *(v6 - 7);
      v13 = *(v6 - 8);
      v20 = v6[3];
      v19 = v6[2];
      v18 = v6[1];
      v17 = *v6;
      v16 = *(v6 - 1);
      v15 = *(v6 - 2);
      sub_4B58C(tmp42, 2048u, "data[%02d-%02d]: %02x%02x%02x%02x %02x%02x%02x%02x %02x%02x%02x%02x\n");
      applog(3, tmp42, 0);
      v7 = v11;
    }
    while ( v11 != 60 );

    sub_4B58C(tmp42, 2048u, "data[60-67]: %02x%02x%02x%02x %02x%02x%02x%02x\n");
    applog(3, tmp42, 0);
  }

  return 0;
}
