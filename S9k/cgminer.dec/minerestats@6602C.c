void __cdecl minerestats(io_data *io_data, int c, char *param, bool isjson, char group)
{
  char id[20]; // [sp+20h] [bp+10h] BYREF
  cgpu_info *cgpu; // [sp+34h] [bp+24h]
  int j; // [sp+38h] [bp+28h]
  int i; // [sp+3Ch] [bp+2Ch]
  api_data *extra; // [sp+40h] [bp+30h]
  bool io_open; // [sp+47h] [bp+37h]

  io_open = 0;
  message(io_data, 70, 0, nullptr, isjson);
  if ( isjson )
  {
    io_open = io_add(io_data, ",\"STATS\":[");
  }

  i = 0;
  for ( j = 0; j < total_devices; ++j )
  {
    cgpu = get_devices(j);
    if ( cgpu )
    {
      if ( cgpu->drv )
      {
        if ( cgpu->drv->get_api_stats )
        {
          extra = cgpu->drv->get_api_stats(cgpu);
        }
        else
        {
          extra = nullptr;
        }

        sprintf(id, "%s%d", cgpu->drv->name, cgpu->device_id);
        i = itemstats(io_data, i, id, &cgpu->cgminer_stats, nullptr, extra, cgpu, isjson);
      }
    }
  }

  if ( isjson && io_open )
  {
    io_close(io_data);
  }
}
