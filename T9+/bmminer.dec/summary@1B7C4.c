void __fastcall summary(io_data *io_data, int c, char *param, bool isjson, char group)
{
  _BOOL4 v5; // r4
  char *v7; // r1
  const char *v8; // r2
  int v9; // r3
  double v10; // d7
  double v11; // d8
  double v12; // d5
  double v13; // d6
  double v14; // d7
  api_data *v15; // r0
  api_data *v16; // r0
  api_data *v17; // r0
  api_data *v18; // r0
  api_data *v19; // r0
  api_data *v20; // r0
  api_data *v21; // r0
  api_data *v22; // r0
  api_data *v23; // r0
  api_data *v24; // r0
  api_data *v25; // r0
  api_data *v26; // r0
  api_data *v27; // r0
  api_data *v28; // r0
  api_data *v29; // r0
  api_data *v30; // r0
  api_data *v31; // r0
  api_data *v32; // r0
  api_data *v33; // r0
  api_data *v34; // r0
  api_data *v35; // r12
  int64_t v36; // r2
  double v37; // d7
  api_data *v38; // r11
  double v39; // d7
  api_data *v40; // r0
  double v41; // d7
  double v42; // d7
  api_data *v43; // r0
  double v44; // d7
  double v45; // d7
  api_data *v46; // r0
  api_data *v47; // r5
  const char *v48; // r2
  int v49; // r3
  _BOOL4 io_open; // [sp+Ch] [bp-48h]
  double utility; // [sp+18h] [bp-3Ch] BYREF
  double ghs; // [sp+20h] [bp-34h] BYREF
  double work_utility; // [sp+28h] [bp-2Ch] BYREF
  double v54; // [sp+30h] [bp-24h] BYREF
  double v55; // [sp+38h] [bp-1Ch] BYREF
  double v56; // [sp+40h] [bp-14h] BYREF
  double v57; // [sp+48h] [bp-Ch] BYREF

  v5 = isjson;
  message(io_data, 11, 0, nullptr, isjson);
  v7 = "SUMMARY,";
  if ( v5 )
  {
    v7 = ",\"SUMMARY\":[";
  }

  io_open = io_add(io_data, v7);
  if ( pthread_mutex_lock(&hash_lock) )
  {
    mutex_lock_1((pthread_mutex_t *)(&_func___10950.__align + 3), (const char *)2802, v8, v9);
  }

  total_diff1 = (__int64)(total_diff_accepted + total_diff_rejected + total_diff_stale);
  v10 = (double)total_accepted;
  v11 = total_secs;
  if ( total_secs == 0.0 )
  {
    v14 = v10 * 60.0;
    v12 = (total_mhashes_done - new_total_mhashes_done) / 1000.0;
    v13 = total_secs - new_total_secs;
    v11 = 1.0;
  }
  else
  {
    v12 = (total_mhashes_done - new_total_mhashes_done) / 1000.0;
    v13 = total_secs - new_total_secs;
    v14 = v10 / total_secs * 60.0;
  }

  utility = v14;
  ghs = v12 / v13;
  work_utility = (double)(__int64)(total_diff_accepted + total_diff_rejected + total_diff_stale) / v11 * 60.0;
  v15 = api_add_elapsed(nullptr, "Elapsed", &total_secs, 1);
  v16 = api_add_string(v15, "GHS 5s", displayed_hash_rate, 0);
  v17 = api_add_mhs(v16, "GHS av", &ghs, 0);
  v18 = api_add_uint(v17, "Found Blocks", &found_blocks, 1);
  v19 = api_add_int64(v18, "Getworks", &total_getworks, 1);
  v20 = api_add_int64(v19, "Accepted", &total_accepted, 1);
  v21 = api_add_int64(v20, "Rejected", &total_rejected, 1);
  v22 = api_add_int(v21, "Hardware Errors", &hw_errors, 1);
  v23 = api_add_utility(v22, "Utility", &utility, 0);
  v24 = api_add_int64(v23, "Discarded", &total_discarded, 1);
  v25 = api_add_int64(v24, "Stale", &total_stale, 1);
  v26 = api_add_uint(v25, "Get Failures", &total_go, 1);
  v27 = api_add_uint(v26, "Local Work", &local_work, 1);
  v28 = api_add_uint(v27, "Remote Failures", &total_ro, 1);
  v29 = api_add_uint(v28, "Network Blocks", &new_blocks, 1);
  v30 = api_add_mhtotal(v29, "Total MH", &total_mhashes_done, 1);
  v31 = api_add_utility(v30, "Work Utility", &work_utility, 0);
  v32 = api_add_diff(v31, "Difficulty Accepted", &total_diff_accepted, 1);
  v33 = api_add_diff(v32, "Difficulty Rejected", &total_diff_rejected, 1);
  v34 = api_add_diff(v33, "Difficulty Stale", &total_diff_stale, 1);
  v35 = api_add_uint64(v34, "Best Share", &best_diff, 1);
  v36 = total_diff1 + hw_errors;
  if ( v36 )
  {
    v37 = (double)hw_errors / (double)v36;
  }
  else
  {
    v37 = 0.0;
  }

  v54 = v37;
  v38 = api_add_percent(v35, "Device Hardware%", &v54, 0);
  if ( total_diff1 )
  {
    v39 = total_diff_rejected / (double)total_diff1;
  }
  else
  {
    v39 = 0.0;
  }

  v55 = v39;
  v40 = api_add_percent(v38, "Device Rejected%", &v55, 0);
  v41 = total_diff_rejected + total_diff_accepted + total_diff_stale;
  if ( v41 == 0.0 )
  {
    v42 = 0.0;
  }
  else
  {
    v42 = total_diff_rejected / v41;
  }

  v56 = v42;
  v43 = api_add_percent(v40, "Pool Rejected%", &v56, 0);
  v44 = total_diff_accepted + total_diff_rejected + total_diff_stale;
  if ( v44 == 0.0 )
  {
    v45 = 0.0;
  }
  else
  {
    v45 = total_diff_stale / v44;
  }

  v57 = v45;
  v46 = api_add_percent(v43, "Pool Stale%", &v57, 0);
  v47 = api_add_time(v46, "Last getwork", &last_getwork, 0);
  if ( pthread_mutex_unlock(&hash_lock) )
  {
    mutex_unlock_noyield_1((pthread_mutex_t *)(&_func___10950.__align + 3), (const char *)2852, v48, v49);
  }

  selective_yield();
  print_data(io_data, v47, v5, 0);
  if ( io_open && v5 )
  {
    io_data->close = 1;
  }
}
