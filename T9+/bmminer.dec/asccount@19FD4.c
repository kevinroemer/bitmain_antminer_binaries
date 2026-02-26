void __fastcall asccount(io_data *io_data, int c, char *param, bool isjson, char group)
{
  _BOOL4 v6; // r5
  _BOOL4 v7; // r5
  api_data *v8; // r0
  api_data *v9; // r0
  int count; // [sp+Ch] [bp-4h] BYREF

  v6 = isjson;
  count = 0;
  message(io_data, 104, 0, nullptr, isjson);
  if ( v6 )
  {
    v7 = io_add(io_data, ",\"ASCS\":[");
    v8 = api_add_int(nullptr, (char *)"Count", &count, 0);
    print_data(io_data, v8, 1, 0);
    if ( v7 )
    {
      io_data->close = 1;
    }
  }
  else
  {
    io_add(io_data, "ASCS,");
    v9 = api_add_int(nullptr, (char *)"Count", &count, 0);
    print_data(io_data, v9, 0, 0);
  }
}
