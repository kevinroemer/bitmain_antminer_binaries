void __cdecl edevstatus(io_data *io_data, int c, char *param, bool isjson, char group)
{
  bool v5; // r3
  int numasc; // [sp+20h] [bp+18h]
  int i; // [sp+24h] [bp+1Ch]
  int devcount; // [sp+28h] [bp+20h]
  bool io_open; // [sp+2Fh] [bp+27h]

  io_open = 0;
  devcount = 0;
  numasc = numascs();
  if ( numasc )
  {
    message(io_data, 9, 0, nullptr, isjson);
    if ( isjson )
    {
      io_open = io_add(io_data, ",\"DEVS\":[");
    }

    if ( numasc > 0 )
    {
      for ( i = 0; i < numasc; ++i )
      {
        v5 = isjson && devcount > 0;
        ascstatus(io_data, i, isjson, v5);
        ++devcount;
      }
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
