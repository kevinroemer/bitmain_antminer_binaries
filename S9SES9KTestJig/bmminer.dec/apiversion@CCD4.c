void __cdecl apiversion(io_data *io_data, int c, char *param, bool isjson, char group)
{
  char *v5; // r3
  api_data *v6; // r0
  api_data *v7; // r0
  api_data *v8; // r0
  api_data *v9; // r0
  api_data *v10; // r0
  bool io_open; // [sp+1Bh] [bp+13h]

  message(io_data, 22, 0, nullptr, isjson);
  if ( isjson )
  {
    v5 = ",\"VERSION\":[";
  }
  else
  {
    v5 = "VERSION,";
  }

  io_open = io_add(io_data, v5);
  v6 = api_add_string(nullptr, "CGMiner", "2.0.0", 0);
  v7 = api_add_const(v6, "API", APIVERSION, 0);
  v8 = api_add_string(v7, "Miner", g_miner_version, 0);
  v9 = api_add_string(v8, "CompileTime", g_miner_compiletime, 0);
  v10 = api_add_string(v9, "Type", g_miner_type, 0);
  print_data(io_data, v10, isjson, 0);
  if ( isjson && io_open )
  {
    io_close(io_data);
  }
}
