void __fastcall noncenum(io_data *io_data, int c, char *param, bool isjson, char group)
{
  _BOOL4 v6; // r4
  _BOOL4 v7; // r4
  api_data *v8; // r0
  api_data *v9; // r0
  api_data *v10; // r0
  api_data *v11; // r0
  api_data *v12; // r0
  api_data *v13; // r1

  v6 = isjson;
  message(io_data, 16, 0, nullptr, isjson);
  if ( v6 )
  {
    v7 = io_add(io_data, ",\"NONCENUM\":[");
    v8 = api_add_string(nullptr, "10min nonce", nonce_num10_string, 0);
    v9 = api_add_string(v8, "30min nonce", nonce_num30_string, 0);
    v10 = api_add_string(v9, "60min nonce", nonce_num60_string, 0);
    print_data(io_data, v10, 1, 0);
    if ( v7 )
    {
      io_data->close = 1;
    }
  }
  else
  {
    io_add(io_data, "NONCENUM,");
    v11 = api_add_string(nullptr, "10min nonce", nonce_num10_string, 0);
    v12 = api_add_string(v11, "30min nonce", nonce_num30_string, 0);
    v13 = api_add_string(v12, "60min nonce", nonce_num60_string, 0);
    print_data(io_data, v13, 0, 0);
  }
}
