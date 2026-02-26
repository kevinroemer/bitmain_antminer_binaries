void __cdecl minerconfig(io_data *io_data, int c, char *param, bool isjson, char group)
{
  char *v5; // r3
  int pgacount; // [sp+18h] [bp+10h] BYREF
  int asccount; // [sp+1Ch] [bp+14h] BYREF
  bool io_open; // [sp+23h] [bp+1Bh]
  api_data *root; // [sp+24h] [bp+1Ch]

  root = nullptr;
  pgacount = 0;
  asccount = numascs();
  message(io_data, 33, 0, nullptr, isjson);
  if ( isjson )
  {
    v5 = ",\"CONFIG\":[";
  }
  else
  {
    v5 = "CONFIG,";
  }

  io_open = io_add(io_data, v5);
  root = api_add_int(root, "ASC Count", &asccount, 0);
  root = api_add_int(root, "PGA Count", &pgacount, 0);
  root = api_add_int(root, "Pool Count", &total_pools, 0);
  root = api_add_const(root, "Strategy", strategies_0[pool_strategy_0].s, 0);
  root = api_add_int(root, "Log Interval", &opt_log_interval, 0);
  root = api_add_const(root, "Device Code", DEVICECODE, 0);
  root = api_add_const(root, "OS", OSINFO, 0);
  root = api_add_const(root, "Hotplug", NONE, 0);
  root = print_data(io_data, root, isjson, 0);
  if ( isjson && io_open )
  {
    io_close(io_data);
  }
}
