int __fastcall itemstats_isra_17(unsigned int *a1, int a2, const char *a3, const char *a4, int a5, unsigned __int8 a6)
{
  _DWORD *v9; // r0
  _DWORD *v10; // r0
  _DWORD *v11; // r0
  _DWORD *v12; // r0
  _DWORD *v13; // r0
  _DWORD *v14; // r0
  _DWORD *v15; // r0
  _DWORD *v16; // r0
  char **v17; // r0
  char **v18; // r1
  int v19; // r3
  int v20; // r3
  int v22; // [sp+Ch] [bp-14h] BYREF
  double v23; // [sp+10h] [bp-10h] BYREF
  double v24; // [sp+18h] [bp-8h] BYREF

  v22 = a2;
  v23 = (total_mhashes_done - new_total_mhashes_done) / 1000.0 / (total_secs - new_total_secs);
  v9 = api_add_data_full(nullptr, "STATS", 6, (const char *)&v22, 0);
  v10 = api_add_data_full(v9, "ID", 1, a3, 0);
  v24 = (double)SLODWORD(mined_time_record) + total_secs;
  v11 = api_add_data_full(v10, "Elapsed", 13, (const char *)&v24, 0);
  v12 = api_add_data_full(v11, "Calls", 8, a4, 0);
  v13 = api_add_data_full(v12, "Wait", 15, a4 + 4, 0);
  v14 = api_add_data_full(v13, "Max", 15, a4 + 12, 0);
  v15 = api_add_data_full(v14, "Min", 15, a4 + 20, 0);
  v16 = api_add_data_full(v15, "GHS 5s", 1, displayed_hash_rate, 0);
  v17 = (char **)api_add_data_full(v16, "GHS av", 17, (const char *)&v23, 0);
  v18 = v17;
  if ( a5 )
  {
    if ( v17 )
    {
      v19 = *(_DWORD *)(a5 + 16);
      *(_DWORD *)(a5 + 16) = v17[4];
      *((_DWORD *)v17[4] + 5) = a5;
      *(_DWORD *)(v19 + 20) = v17;
      v17[4] = (char *)v19;
    }
    else
    {
      v18 = (char **)a5;
    }
  }

  v20 = a6;
  if ( a6 )
  {
    v20 = v22 > 0;
  }

  print_data(a1, v18, a6, v20);
  return v22 + 1;
}
