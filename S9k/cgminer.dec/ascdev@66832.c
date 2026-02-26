void __cdecl ascdev(io_data *io_data, int c, char *param, bool isjson, char group)
{
  int id; // [sp+1Ch] [bp+14h]
  int numasc; // [sp+20h] [bp+18h]
  bool io_open; // [sp+27h] [bp+1Fh]

  io_open = 0;
  numasc = numascs();
  if ( numasc )
  {
    if ( param && *param )
    {
      id = atoi(param);
      if ( id >= 0 && id < numasc )
      {
        message(io_data, 106, id, nullptr, isjson);
        if ( isjson )
        {
          io_open = io_add(io_data, ",\"ASC\":[");
        }

        ascstatus(io_data, id, isjson, 0);
        if ( isjson && io_open )
        {
          io_close(io_data);
        }
      }
      else
      {
        message(io_data, 107, id, nullptr, isjson);
      }
    }
    else
    {
      message(io_data, 15, 0, nullptr, isjson);
    }
  }
  else
  {
    message(io_data, 105, 0, nullptr, isjson);
  }
}
