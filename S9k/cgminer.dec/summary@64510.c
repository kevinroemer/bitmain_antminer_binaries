void __cdecl summary(io_data *io_data, int c, char *param, bool isjson, char group)
{
  double v5; // d0
  char *v6; // r3
  double v7; // d7
  double v8; // d7
  api_data *v9; // r0
  double v10; // d7
  double v11; // d7
  double v12; // d7
  double v13; // d7
  double stalep; // [sp+18h] [bp+10h] BYREF
  double prejp; // [sp+20h] [bp+18h] BYREF
  double rejp; // [sp+28h] [bp+20h] BYREF
  double hwp; // [sp+30h] [bp+28h] BYREF
  int hw_errors_temp; // [sp+3Ch] [bp+34h] BYREF
  double work_utility; // [sp+40h] [bp+38h] BYREF
  double ghs; // [sp+48h] [bp+40h] BYREF
  double utility; // [sp+50h] [bp+48h] BYREF
  bool io_open; // [sp+5Bh] [bp+53h]
  api_data *root; // [sp+5Ch] [bp+54h]

  root = nullptr;
  hw_errors_temp = get_hw_errors();
  message(io_data, 11, 0, nullptr, isjson);
  if ( isjson )
  {
    v6 = ",\"SUMMARY\":[";
  }
  else
  {
    v6 = "SUMMARY,";
  }

  io_open = io_add(io_data, v6);
  mutex_lock_2(&hash_lock, "api-btm.c", "summary", 2789);
  total_diff1 = (__int64)(total_diff_accepted + total_diff_rejected + total_diff_stale);
  if ( total_secs == 0.0 )
  {
    v7 = 1.0;
  }
  else
  {
    v7 = total_secs;
  }

  utility = (double)total_accepted / v7 * 60.0;
  getAVGhashrate();
  ghs = v5;
  if ( total_secs == 0.0 )
  {
    v8 = 1.0;
  }
  else
  {
    v8 = total_secs;
  }

  work_utility = (double)total_diff1 / v8 * 60.0;
  v9 = api_add_elapsed(root, "Elapsed", &total_secs, 1);
  root = api_add_string(v9, "GHS 5s", displayed_hash_rate, 0);
  root = api_add_mhs(root, "GHS av", &ghs, 0);
  root = api_add_uint(root, "Found Blocks", &found_blocks, 1);
  root = api_add_int64(root, "Getworks", &total_getworks, 1);
  root = api_add_int64(root, "Accepted", &total_accepted, 1);
  root = api_add_int64(root, "Rejected", &total_rejected, 1);
  root = api_add_int(root, "Hardware Errors", &hw_errors_temp, 1);
  root = api_add_utility(root, "Utility", &utility, 0);
  root = api_add_int64(root, "Discarded", &total_discarded, 1);
  root = api_add_int64(root, "Stale", &total_stale, 1);
  root = api_add_uint(root, "Get Failures", &total_go, 1);
  root = api_add_uint(root, "Local Work", &local_work, 1);
  root = api_add_uint(root, "Remote Failures", &total_ro, 1);
  root = api_add_uint(root, "Network Blocks", &new_blocks, 1);
  root = api_add_mhtotal(root, "Total MH", &total_mhashes_done, 1);
  root = api_add_utility(root, "Work Utility", &work_utility, 0);
  root = api_add_diff(root, "Difficulty Accepted", &total_diff_accepted, 1);
  root = api_add_diff(root, "Difficulty Rejected", &total_diff_rejected, 1);
  root = api_add_diff(root, "Difficulty Stale", &total_diff_stale, 1);
  root = api_add_uint64(root, "Best Share", &best_diff, 1);
  if ( hw_errors_temp + total_diff1 )
  {
    v10 = (double)hw_errors_temp / (double)(hw_errors_temp + total_diff1);
  }
  else
  {
    v10 = 0.0;
  }

  hwp = v10;
  root = api_add_percent(root, "Device Hardware%", &hwp, 0);
  if ( total_diff1 )
  {
    v11 = total_diff_rejected / (double)total_diff1;
  }
  else
  {
    v11 = 0.0;
  }

  rejp = v11;
  root = api_add_percent(root, "Device Rejected%", &rejp, 0);
  if ( total_diff_accepted + total_diff_rejected + total_diff_stale == 0.0 )
  {
    v12 = 0.0;
  }
  else
  {
    v12 = total_diff_rejected / (total_diff_accepted + total_diff_rejected + total_diff_stale);
  }

  prejp = v12;
  root = api_add_percent(root, "Pool Rejected%", &prejp, 0);
  if ( total_diff_accepted + total_diff_rejected + total_diff_stale == 0.0 )
  {
    v13 = 0.0;
  }
  else
  {
    v13 = total_diff_stale / (total_diff_accepted + total_diff_rejected + total_diff_stale);
  }

  stalep = v13;
  root = api_add_percent(root, "Pool Stale%", &stalep, 0);
  root = api_add_time(root, "Last getwork", &last_getwork, 0);
  mutex_unlock_2(&hash_lock, "api-btm.c", "summary", 2834);
  root = print_data(io_data, root, isjson, 0);
  if ( isjson && io_open )
  {
    io_close(io_data);
  }
}
