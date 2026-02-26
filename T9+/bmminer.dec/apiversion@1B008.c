void __fastcall apiversion(io_data *io_data, int c, char *param, bool isjson, char group)
{
  _BOOL4 v6; // r4
  _BOOL4 v7; // r4
  api_data *v8; // r0
  api_data *v9; // r0
  api_data *v10; // r0
  api_data *v11; // r0
  api_data *v12; // r0
  api_data *v13; // r0
  api_data *v14; // r0
  api_data *v15; // r0
  api_data *v16; // r0
  api_data *v17; // r1

  v6 = isjson;
  message(io_data, 22, 0, nullptr, isjson);
  if ( v6 )
  {
    v7 = io_add(io_data, ",\"VERSION\":[");
    v8 = api_add_string(nullptr, "BMMiner", "2.0.0", 0);
    v9 = api_add_const(v8, "API", "3.1", 0);
    v10 = api_add_string(v9, "Miner", g_miner_version, 0);
    v11 = api_add_string(v10, "CompileTime", g_miner_compiletime, 0);
    v12 = api_add_string(v11, "Type", g_miner_type, 0);
    print_data(io_data, v12, 1, 0);
    if ( v7 )
    {
      io_data->close = 1;
    }
  }
  else
  {
    io_add(io_data, "VERSION,");
    v13 = api_add_string(nullptr, "BMMiner", "2.0.0", 0);
    v14 = api_add_const(v13, "API", "3.1", 0);
    v15 = api_add_string(v14, "Miner", g_miner_version, 0);
    v16 = api_add_string(v15, "CompileTime", g_miner_compiletime, 0);
    v17 = api_add_string(v16, "Type", g_miner_type, 0);
    print_data(io_data, v17, 0, 0);
  }
}
