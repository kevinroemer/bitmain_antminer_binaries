void __fastcall notify(io_data *io_data, int c, char *param, bool isjson, char group)
{
  _BOOL4 v5; // r5
  _BOOL4 v7; // r9
  int v8; // r4
  cgpu_info *devices; // r0
  int v10; // r1

  v5 = isjson;
  if ( total_devices )
  {
    message(io_data, 60, 0, nullptr, isjson);
    v7 = v5;
    if ( v5 )
    {
      v7 = io_add(io_data, ",\"NOTIFY\":[");
    }

    if ( total_devices > 0 )
    {
      v8 = 0;
      do
      {
        devices = get_devices(v8);
        v10 = v8++;
        notifystatus(io_data, v10, devices, v5, group);
      }
      while ( total_devices > v8 );
    }

    if ( v7 )
    {
      io_data->close = 1;
    }
  }
  else
  {
    message(io_data, 10, 0, nullptr, isjson);
  }
}
