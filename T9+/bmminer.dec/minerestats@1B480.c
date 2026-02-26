void __fastcall minerestats(io_data *io_data, int c, char *param, bool isjson, char group)
{
  _BOOL4 v5; // r9
  _BOOL4 v7; // r11
  int v8; // r4
  int v9; // r6
  cgpu_info *devices; // r0
  cgpu_info *v11; // r5
  device_drv *drv; // r3
  int (*pool_stats)(void); // r7
  int v14; // r0
  cgpu_info *v15; // [sp+8h] [bp-1Ch]
  char id[24]; // [sp+Ch] [bp-18h] BYREF

  v5 = isjson;
  message(io_data, 70, 0, nullptr, isjson);
  v7 = v5;
  if ( v5 )
  {
    v7 = io_add(io_data, ",\"STATS\":[");
  }

  if ( total_devices > 0 )
  {
    v8 = 0;
    v9 = 0;
    do
    {
      devices = get_devices(v8);
      v11 = devices;
      if ( devices )
      {
        drv = devices->drv;
        if ( drv )
        {
          pool_stats = (int (*)(void))drv->get_api_stats;
          if ( pool_stats )
          {
            v14 = pool_stats();
            drv = v11->drv;
            pool_stats = (int (*)(void))v14;
          }

          sprintf(id, "%s%d", drv->name, v11->device_id);
          v9 = itemstats(io_data, v9, id, &v11->cgminer_stats, (api_data *)pool_stats, (api_data *)v5, v15, id[0]);
        }
      }

      ++v8;
    }
    while ( total_devices > v8 );
  }

  if ( v7 )
  {
    io_data->close = 1;
  }
}
