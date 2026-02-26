void __cdecl noncenum(io_data *io_data, int c, char *param, bool isjson, char group)
{
  char *v5; // r3
  api_data *v6; // r0
  api_data *v7; // r0
  api_data *v8; // r0
  bool io_open; // [sp+1Bh] [bp+13h]

  message(io_data, 16, 0, nullptr, isjson);
  if ( isjson )
  {
    v5 = ",\"NONCENUM\":[";
  }
  else
  {
    v5 = "NONCENUM,";
  }

  io_open = io_add(io_data, v5);
  v6 = api_add_string(nullptr, "10min nonce", nonce_num10_string, 0);
  v7 = api_add_string(v6, "30min nonce", nonce_num30_string, 0);
  v8 = api_add_string(v7, "60min nonce", nonce_num60_string, 0);
  print_data(io_data, v8, isjson, 0);
  if ( isjson && io_open )
  {
    io_close(io_data);
  }
}
