int __fastcall minerconfig(int a1, int a2, int a3, int a4)
{
  char *v6; // r1
  int v7; // r7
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
  char **v19; // r0
  int result; // r0
  int v21; // [sp+8h] [bp-Ch] BYREF
  char v22[8]; // [sp+Ch] [bp-8h] BYREF

  v21 = 0;
  *(_DWORD *)v22 = 0;
  message((unsigned int *)a1, 33, 0, 0, a4);
  v6 = ",\"CONFIG\":[";
  if ( !a4 )
  {
    v6 = "CONFIG,";
  }

  v7 = io_add((unsigned int *)a1, v6);
  v8 = api_add_data_full(nullptr, "ASC Count", 6, (const char *)&v21, 0);
  v9 = api_add_data_full(v8, "PGA Count", 6, v22, 0);
  v10 = api_add_data_full(v9, "Pool Count", 6, (const char *)&total_pools, 0);
  v11 = api_add_data_full(v10, "Strategy", 2, strategies[pool_strategy], 0);
  v12 = api_add_data_full(v11, "Log Interval", 6, (const char *)&opt_log_interval, 0);
  v13 = api_add_data_full(v12, "Device Code", 2, &byte_609EC, 0);
  v14 = api_add_data_full(v13, "OS", 2, "Linux", 0);
  v15 = api_add_data_full(v14, "Failover-Only", 14, &opt_fail_only, 0);
  v16 = api_add_data_full(v15, "ScanTime", 6, (const char *)&opt_scantime, 0);
  v17 = api_add_data_full(v16, "Queue", 6, (const char *)&opt_queue, 0);
  v18 = api_add_data_full(v17, "Expiry", 6, (const char *)&opt_expiry, 0);
  v19 = (char **)api_add_data_full(v18, "Hotplug", 2, "None", 0);
  result = print_data((unsigned int *)a1, v19, a4, 0);
  if ( (a4 & v7) != 0 )
  {
    *(_BYTE *)(a1 + 13) = 1;
  }

  return result;
}
