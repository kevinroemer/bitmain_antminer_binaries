int __cdecl itemstats(
        io_data *io_data,
        int i,
        char *id,
        cgminer_stats *stats,
        cgminer_pool_stats *pool_stats,
        api_data *extra,
        cgpu_info *cgpu,
        bool isjson)
{
  double v8; // d0
  int ia; // [sp+8h] [bp+8h] BYREF
  io_data *io_dataa; // [sp+Ch] [bp+Ch]
  double ghs; // [sp+10h] [bp+10h] BYREF
  api_data *root; // [sp+1Ch] [bp+1Ch]

  io_dataa = io_data;
  ia = i;
  root = nullptr;
  getAVGhashrate();
  ghs = v8;
  root = api_add_int(nullptr, "STATS", &ia, 0);
  root = api_add_string(root, "ID", id, 0);
  root = api_add_elapsed(root, "Elapsed", &total_secs, 0);
  root = api_add_uint32(root, "Calls", &stats->getwork_calls, 0);
  root = api_add_timeval(root, "Wait", &stats->getwork_wait, 0);
  root = api_add_timeval(root, "Max", &stats->getwork_wait_max, 0);
  root = api_add_timeval(root, "Min", &stats->getwork_wait_min, 0);
  if ( !displayed_hash_rate[0] )
  {
    sprintf(displayed_hash_rate, "%.2f", 0.0);
  }

  root = api_add_string(root, "GHS 5s", displayed_hash_rate, 0);
  root = api_add_mhs(root, "GHS av", &ghs, 0);
  root = api_add_string(root, "Voltage", displayed_working_voltage, 0);
  root = api_add_string(root, "Mode", displayed_mode, 0);
  if ( extra )
  {
    root = api_add_extra(root, extra);
  }

  print_data(io_dataa, root, isjson, 1);
  return ia + 1;
}
