void __fastcall lcddisplay(io_data *io_data, int c, char *param, bool isjson, char group)
{
  _BOOL4 v5; // r5
  pool *v7; // r6
  _BOOL4 v8; // r4
  api_data *v9; // r0
  api_data *v10; // r0
  api_data *v11; // r8
  api_data *v12; // r8
  api_data *v13; // r0
  api_data *v14; // r0
  api_data *v15; // r1
  api_data *v16; // r0
  double ghs; // [sp+8h] [bp-A8h] BYREF
  char szindex[32]; // [sp+10h] [bp-A0h] BYREF
  char szfan[32]; // [sp+30h] [bp-80h] BYREF
  char sztemp[32]; // [sp+50h] [bp-60h] BYREF
  char szpool[32]; // [sp+70h] [bp-40h] BYREF
  char szuser[32]; // [sp+90h] [bp-20h] BYREF

  v5 = isjson;
  memset(szindex, 0, sizeof(szindex));
  memset(szfan, 0, sizeof(szfan));
  memset(sztemp, 0, sizeof(sztemp));
  memset(szpool, 0, sizeof(szpool));
  memset(szuser, 0, sizeof(szuser));
  v7 = current_pool();
  message(io_data, 7, 0, nullptr, v5);
  v8 = v5;
  if ( v5 )
  {
    v8 = io_add(io_data, ",\"POOLS\":[");
  }

  strcpy(szindex, "0");
  ghs = (total_mhashes_done - new_total_mhashes_done) / 1000.0 / (total_secs - new_total_secs);
  v9 = api_add_string(nullptr, "LCD", szindex, 0);
  v10 = api_add_mhs(v9, "GHS5s", &g_displayed_rolling, 0);
  v11 = api_add_mhs(v10, "GHSavg", &ghs, 0);
  sprintf(szfan, "%d", g_max_fan);
  v12 = api_add_string(v11, "fan", szfan, 0);
  sprintf(sztemp, "%d", g_max_temp);
  v13 = api_add_string(v12, "temp", sztemp, 0);
  if ( v7 )
  {
    v14 = api_add_string(v13, "pool", v7->rpc_url, 0);
    v15 = api_add_string(v14, "user", v7->rpc_user, 0);
  }
  else
  {
    strcpy(szpool, "no");
    strcpy(szuser, "no");
    v16 = api_add_string(v13, "pool", szpool, 0);
    v15 = api_add_string(v16, "user", szuser, 0);
  }

  print_data(io_data, v15, v5, v5);
  if ( v8 )
  {
    io_data->close = 1;
  }
}
