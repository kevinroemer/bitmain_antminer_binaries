void __cdecl notify(io_data *io_data, int c, char *param, bool isjson, char group)
{
  cgpu_info *cgpu; // [sp+1Ch] [bp+14h]
  int i; // [sp+20h] [bp+18h]
  bool io_open; // [sp+27h] [bp+1Fh]

  io_open = 0;
  if ( total_devices )
  {
    message(io_data, 60, 0, nullptr, isjson);
    if ( isjson )
    {
      io_open = io_add(io_data, ",\"NOTIFY\":[");
    }

    for ( i = 0; i < total_devices; ++i )
    {
      cgpu = get_devices(i);
      notifystatus(io_data, i, cgpu, isjson, group);
    }

    if ( isjson && io_open )
    {
      io_close(io_data);
    }
  }
  else
  {
    message(io_data, 10, 0, nullptr, isjson);
  }
}
