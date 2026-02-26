void __cdecl minerstats(io_data *io_data, int c, char *param, bool isjson, char group)
{
  api_data *v5; // r0
  api_data *v6; // r0
  api_data *v7; // r0
  api_data *v8; // r0
  char id[20]; // [sp+24h] [bp+14h] BYREF
  cgpu_info *cgpu; // [sp+38h] [bp+28h]
  api_data *root; // [sp+3Ch] [bp+2Ch]
  int j; // [sp+40h] [bp+30h]
  int i; // [sp+44h] [bp+34h]
  api_data *extra; // [sp+48h] [bp+38h]
  bool io_open; // [sp+4Fh] [bp+3Fh]

  root = nullptr;
  io_open = 0;
  message(io_data, 70, 0, nullptr, isjson);
  if ( isjson )
  {
    io_open = io_add(io_data, ",\"STATS\":[");
  }

  v5 = api_add_string(root, "BMMiner", "2.0.0", 0);
  v6 = api_add_string(v5, "Miner", g_miner_version, 0);
  v7 = api_add_string(v6, "CompileTime", g_miner_compiletime, 0);
  v8 = api_add_string(v7, "Type", g_miner_type, 0);
  root = print_data(io_data, v8, isjson, 0);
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
