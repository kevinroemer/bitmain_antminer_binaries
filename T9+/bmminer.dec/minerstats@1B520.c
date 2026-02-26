void __fastcall minerstats(io_data *io_data, int c, char *param, bool isjson, char group)
{
  _BOOL4 v5; // r9
  _BOOL4 v7; // r11
  api_data *v8; // r0
  api_data *v9; // r0
  api_data *v10; // r0
  api_data *v11; // r0
  int v12; // r4
  int v13; // r6
  cgpu_info *devices; // r0
  cgpu_info *v15; // r5
  device_drv *drv; // r3
  int (*pool_stats)(void); // r7
  int v18; // r0
  cgpu_info *v19; // [sp+8h] [bp-1Ch]
  char id[24]; // [sp+Ch] [bp-18h] BYREF

  v5 = isjson;
  message(io_data, 70, 0, nullptr, isjson);
  v7 = v5;
  if ( v5 )
  {
    v7 = io_add(io_data, ",\"STATS\":[");
  }

  v8 = api_add_string(nullptr, "BMMiner", "2.0.0", 0);
  v9 = api_add_string(v8, "Miner", g_miner_version, 0);
  v10 = api_add_string(v9, "CompileTime", g_miner_compiletime, 0);
  v11 = api_add_string(v10, "Type", g_miner_type, 0);
  print_data(io_data, v11, v5, 0);
  if ( total_devices > 0 )
  {
    v12 = 0;
    v13 = 0;
    do
    {
      devices = get_devices(v12);
      v15 = devices;
      if ( devices )
      {
        drv = devices->drv;
        if ( drv )
        {
          pool_stats = (int (*)(void))drv->get_api_stats;
          if ( pool_stats )
          {
            v18 = pool_stats();
            drv = v15->drv;
            pool_stats = (int (*)(void))v18;
          }

          sprintf(id, "%s%d", drv->name, v15->device_id);
          v13 = itemstats(io_data, v13, id, &v15->cgminer_stats, (api_data *)pool_stats, (api_data *)v5, v19, id[0]);
        }
      }

      ++v12;
    }
    while ( total_devices > v12 );
  }

  if ( v7 )
  {
    io_data->close = 1;
  }
}
