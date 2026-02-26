_DWORD *__fastcall summary_stub(_DWORD **a1)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r0
  _DWORD *v4; // r0
  _DWORD *v5; // r0
  _DWORD *v6; // r0
  _DWORD *v7; // r0
  _DWORD *v8; // r0
  _DWORD *v9; // r0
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
  _DWORD *result; // r0
  int v29; // [sp+8h] [bp-820h] BYREF
  int v30; // [sp+Ch] [bp-81Ch] BYREF
  double v31; // [sp+10h] [bp-818h] BYREF
  int v32; // [sp+18h] [bp-810h] BYREF
  int v33; // [sp+1Ch] [bp-80Ch]
  __int64 v34; // [sp+20h] [bp-808h] BYREF
  char s[2048]; // [sp+28h] [bp-800h] BYREF

  v2 = *a1;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v29 = 0;
  v30 = 0;
  v3 = api_add_data_full(v2, "Elapsed", 13, (const char *)&total_secs, 1);
  *a1 = v3;
  v4 = api_add_data_full(v3, "GHS 5s", 1, "14189.74", 0);
  *a1 = v4;
  v31 = 14274.51;
  v5 = api_add_data_full(v4, "GHS av", 17, (const char *)&v31, 1);
  *a1 = v5;
  v6 = api_add_data_full(v5, "Found Blocks", 7, (const char *)&v29, 1);
  *a1 = v6;
  v32 = 20;
  v33 = 0;
  v7 = api_add_data_full(v6, "Getworks", 11, (const char *)&v32, 1);
  *a1 = v7;
  v32 = 82;
  v33 = 0;
  v8 = api_add_data_full(v7, "Accepted", 11, (const char *)&v32, 1);
  *a1 = v8;
  v32 = 0;
  v33 = 0;
  v9 = api_add_data_full(v8, "Rejected", 11, (const char *)&v32, 1);
  *a1 = v9;
  v10 = api_add_data_full(v9, "Hardware Errors", 6, (const char *)&v30, 1);
  *a1 = v10;
  v31 = 5.91;
  v11 = api_add_data_full(v10, "Utility", 20, (const char *)&v31, 0);
  *a1 = v11;
  v32 = 0;
  v33 = 0;
  v12 = api_add_data_full(v11, "Discarded", 11, (const char *)&v32, 1);
  *a1 = v12;
  v32 = 0;
  v33 = 0;
  v13 = api_add_data_full(v12, "Stale", 11, (const char *)&v32, 1);
  *a1 = v13;
  v14 = api_add_data_full(v13, "Get Failures", 7, (const char *)&v29, 1);
  *a1 = v14;
  v15 = api_add_data_full(v14, "Local Work", 7, (const char *)&local_work, 1);
  *a1 = v15;
  v16 = api_add_data_full(v15, "Remote Failures", 7, (const char *)&v29, 1);
  *a1 = v16;
  v17 = api_add_data_full(v16, "Network Blocks", 7, (const char *)&new_blocks, 1);
  *a1 = v17;
  v18 = api_add_data_full(v17, "Total MH", 18, (const char *)&total_mhashes_done, 1);
  *a1 = v18;
  v31 = 0.0;
  v19 = api_add_data_full(v18, "Work Utility", 20, (const char *)&v31, 0);
  *a1 = v19;
  v31 = 1343488.0;
  v20 = api_add_data_full(v19, "Difficulty Accepted", 24, (const char *)&v31, 1);
  *a1 = v20;
  v31 = 16384.0;
  v21 = api_add_data_full(v20, "Difficulty Rejected", 24, (const char *)&v31, 1);
  *a1 = v21;
  v22 = api_add_data_full(v21, "Difficulty Stale", 24, (const char *)&total_diff_stale, 1);
  *a1 = v22;
  v34 = 3432989;
  v23 = api_add_data_full(v22, "Best Share", 10, (const char *)&v34, 1);
  *a1 = v23;
  v31 = 0.0;
  v24 = api_add_data_full(v23, "Device Hardware%", 25, (const char *)&v31, 0);
  *a1 = v24;
  v25 = api_add_data_full(v24, "Device Rejected%", 25, (const char *)&v31, 0);
  *a1 = v25;
  v26 = api_add_data_full(v25, "Pool Rejected%", 25, (const char *)&v31, 0);
  *a1 = v26;
  v27 = api_add_data_full(v26, "Pool Stale%", 25, (const char *)&v31, 0);
  *a1 = v27;
  result = api_add_data_full(v27, "Last getwork", 16, (const char *)&last_getwork, 0);
  *a1 = result;
  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(s, 2048u, "root %d", result);
    return (_DWORD *)applog(5, s, 0);
  }

  return result;
}
