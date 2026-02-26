int __fastcall summary(int a1, int a2, int a3, int a4)
{
  char *v6; // r1
  int result; // r0
  double v8; // d4
  double v9; // d7
  _DWORD *v10; // r0
  _DWORD *v11; // r0
  _DWORD *v12; // r0
  _DWORD *v13; // r0
  _DWORD *v14; // r0
  _DWORD *v15; // r0
  _DWORD *v16; // r0
  _DWORD *v17; // r0
  _DWORD *v18; // r0
  _DWORD *v19; // r0
  _DWORD *v20; // r0
  _DWORD *v21; // r0
  _DWORD *v22; // r0
  _DWORD *v23; // r0
  _DWORD *v24; // r0
  _DWORD *v25; // r0
  _DWORD *v26; // r0
  _DWORD *v27; // r0
  _DWORD *v28; // r0
  char **v29; // r0
  __int64 v30; // kr08_8
  double v31; // d7
  char **v32; // r4
  double v33; // d7
  char **v34; // r0
  double v35; // d7
  double v36; // d5
  char **v37; // r0
  double v38; // d7
  double v39; // d5
  _DWORD *v40; // r0
  int v41; // [sp+8h] [bp-5Ch]
  __int64 v42; // [sp+10h] [bp-54h]
  char **v43; // [sp+1Ch] [bp-48h] BYREF
  double v44; // [sp+20h] [bp-44h] BYREF
  double v45; // [sp+28h] [bp-3Ch] BYREF
  double v46; // [sp+30h] [bp-34h] BYREF
  double v47; // [sp+38h] [bp-2Ch] BYREF
  double v48; // [sp+40h] [bp-24h] BYREF
  double v49; // [sp+48h] [bp-1Ch] BYREF
  double v50; // [sp+50h] [bp-14h] BYREF
  double v51; // [sp+58h] [bp-Ch] BYREF

  v43 = nullptr;
  message((unsigned int *)a1, 11, 0, 0, a4);
  v6 = ",\"SUMMARY\":[";
  if ( !a4 )
  {
    v6 = "SUMMARY,";
  }

  v41 = io_add((unsigned int *)a1, v6);
  if ( is_certification )
  {
    summary_stub(&v43);
  }
  else
  {
    if ( pthread_mutex_lock(&hash_lock) )
    {
      mutex_lock_part_3_constprop_27("summary", 2866);
    }

    *(_QWORD *)&total_diff1 = (__int64)(total_diff_accepted + total_diff_rejected + total_diff_stale);
    v42 = (__int64)(total_diff_accepted + total_diff_rejected + total_diff_stale);
    v8 = (double)*(__int64 *)&total_accepted;
    if ( total_secs == 0.0 )
    {
      v44 = v8 * 60.0;
      v45 = (total_mhashes_done - new_total_mhashes_done) / 1000.0 / (total_secs - new_total_secs);
      v9 = 1.0;
    }
    else
    {
      v44 = v8 / total_secs * 60.0;
      v45 = (total_mhashes_done - new_total_mhashes_done) / 1000.0 / (total_secs - new_total_secs);
      v9 = total_secs;
    }

    v47 = (double)SLODWORD(mined_time_record) + total_secs;
    v46 = (double)v42 / v9 * 60.0;
    v10 = api_add_data_full(v43, "Elapsed", 13, (const char *)&v47, 1);
    v11 = api_add_data_full(v10, "GHS 5s", 1, displayed_hash_rate, 0);
    v12 = api_add_data_full(v11, "GHS av", 17, (const char *)&v45, 0);
    v13 = api_add_data_full(v12, "Found Blocks", 7, (const char *)&found_blocks, 1);
    v14 = api_add_data_full(v13, "Getworks", 11, (const char *)&total_getworks, 1);
    v15 = api_add_data_full(v14, "Accepted", 11, (const char *)&total_accepted, 1);
    v16 = api_add_data_full(v15, "Rejected", 11, (const char *)&total_rejected, 1);
    v17 = api_add_data_full(v16, "Hardware Errors", 6, (const char *)&hw_errors, 1);
    v18 = api_add_data_full(v17, "Utility", 20, (const char *)&v44, 0);
    v19 = api_add_data_full(v18, "Discarded", 11, (const char *)&total_discarded, 1);
    v20 = api_add_data_full(v19, "Stale", 11, (const char *)&total_stale, 1);
    v21 = api_add_data_full(v20, "Get Failures", 7, (const char *)&total_go, 1);
    v22 = api_add_data_full(v21, "Local Work", 7, (const char *)&local_work, 1);
    v23 = api_add_data_full(v22, "Remote Failures", 7, (const char *)&total_ro, 1);
    v24 = api_add_data_full(v23, "Network Blocks", 7, (const char *)&new_blocks, 1);
    v25 = api_add_data_full(v24, "Total MH", 18, (const char *)&total_mhashes_done, 1);
    v26 = api_add_data_full(v25, "Work Utility", 20, (const char *)&v46, 0);
    v27 = api_add_data_full(v26, "Difficulty Accepted", 24, (const char *)&total_diff_accepted, 1);
    v28 = api_add_data_full(v27, "Difficulty Rejected", 24, (const char *)&total_diff_rejected, 1);
    v43 = (char **)api_add_data_full(v28, "Difficulty Stale", 24, (const char *)&total_diff_stale, 1);
    v29 = (char **)api_add_data_full(v43, "Best Share", 10, (const char *)&best_diff, 1);
    v43 = v29;
    v30 = *(_QWORD *)&total_diff1 + hw_errors;
    if ( v30 )
    {
      v31 = (double)hw_errors / (double)v30;
    }
    else
    {
      v31 = 0.0;
    }

    v48 = v31;
    v32 = (char **)api_add_data_full(v29, "Device Hardware%", 25, (const char *)&v48, 0);
    v43 = v32;
    if ( *(_QWORD *)&total_diff1 )
    {
      v33 = total_diff_rejected / (double)*(__int64 *)&total_diff1;
    }
    else
    {
      v33 = 0.0;
    }

    v49 = v33;
    v34 = (char **)api_add_data_full(v32, "Device Rejected%", 25, (const char *)&v49, 0);
    v43 = v34;
    v35 = total_diff_rejected + total_diff_accepted + total_diff_stale;
    if ( v35 == 0.0 )
    {
      v36 = 0.0;
    }
    else
    {
      v36 = total_diff_rejected / v35;
    }

    v50 = v36;
    v37 = (char **)api_add_data_full(v34, "Pool Rejected%", 25, (const char *)&v50, 0);
    v43 = v37;
    v38 = total_diff_accepted + total_diff_rejected + total_diff_stale;
    if ( v38 == 0.0 )
    {
      v39 = 0.0;
    }
    else
    {
      v39 = total_diff_stale / v38;
    }

    v51 = v39;
    v40 = api_add_data_full(v37, "Pool Stale%", 25, (const char *)&v51, 0);
    v43 = (char **)api_add_data_full(v40, "Last getwork", 16, (const char *)&last_getwork, 0);
    if ( pthread_mutex_unlock(&hash_lock) )
    {
      mutex_unlock_noyield_part_5_constprop_32("summary", 2917);
    }

    selective_yield();
  }

  result = print_data((unsigned int *)a1, v43, a4, 0);
  if ( (a4 & v41) != 0 )
  {
    *(_BYTE *)(a1 + 13) = 1;
  }

  return result;
}
