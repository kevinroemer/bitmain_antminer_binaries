// Alternative name is 'itemstats.isra.15'
int __fastcall itemstats(
        io_data *io_data,
        int i,
        char *id,
        cgminer_stats *stats,
        api_data *pool_stats,
        api_data *extra,
        cgpu_info *cgpu,
        bool isjson)
{
  api_data *v11; // r0
  api_data *v12; // r0
  api_data *v13; // r0
  api_data *v14; // r0
  api_data *v15; // r0
  api_data *v16; // r0
  api_data *v17; // r0
  api_data *v18; // r0
  api_data *v19; // r0
  api_data *v20; // r1
  __time_t prev; // r3
  api_data *v22; // r2
  char v23; // r3
  int ia; // [sp+4h] [bp-10h] BYREF
  double ghs; // [sp+8h] [bp-Ch] BYREF

  ia = i;
  ghs = (total_mhashes_done - new_total_mhashes_done) / 1000.0 / (total_secs - new_total_secs);
  v11 = api_add_int(nullptr, "STATS", &ia, 0);
  v12 = api_add_string(v11, (char *)"ID", id, 0);
  v13 = api_add_elapsed(v12, "Elapsed", &total_secs, 0);
  v14 = api_add_uint32(v13, "Calls", &stats->getwork_calls, 0);
  v15 = api_add_timeval(v14, "Wait", &stats->getwork_wait, 0);
  v16 = api_add_timeval(v15, "Max", &stats->getwork_wait_max, 0);
  v17 = api_add_timeval(v16, "Min", &stats->getwork_wait_min, 0);
  v18 = api_add_string(v17, "GHS 5s", displayed_hash_rate, 0);
  v19 = api_add_mhs(v18, "GHS av", &ghs, 0);
  v20 = v19;
  if ( pool_stats )
  {
    if ( v19 )
    {
      prev = (__time_t)pool_stats->prev;
      pool_stats->prev = v19->prev;
      v22 = v19->prev;
      v19->prev = (api_data *)prev;
      v22->next = pool_stats;
      *(_DWORD *)(prev + 20) = v19;
    }
    else
    {
      v20 = pool_stats;
    }
  }

  v23 = (char)extra;
  if ( (_BYTE)extra )
  {
    v23 = ia > 0;
  }

  print_data(io_data, v20, (bool)extra, v23);
  return ia + 1;
}
