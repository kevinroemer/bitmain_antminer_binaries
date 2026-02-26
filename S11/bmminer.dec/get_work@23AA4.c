void **__fastcall get_work(int a1, void *a2)
{
  _DWORD *v4; // r7
  time_t v5; // r10
  time_t v6; // r0
  int v7; // r1
  int v8; // r4
  int v9; // r3
  void **v10; // r0
  int v11; // r3
  int v12; // r5
  time_t v13; // r0
  int v14; // r2
  void **v15; // r3
  double v16; // d7
  double v17; // d5
  void **result; // r0
  double v19; // d6
  int v20; // r3
  int v21; // r3
  int v22; // r2
  char *v23; // r4
  int v24; // r3
  int v25; // r1
  int v26; // r3
  void **v27; // [sp+Ch] [bp-808h] BYREF
  char s[2052]; // [sp+10h] [bp-804h] BYREF

  v27 = nullptr;
  v4 = *(_DWORD **)(a1 + 36);
  thread_reportout(a1, (int)a2);
  if ( opt_debug )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      strcpy(s, "Popping work from get queue to get work");
      applog(7, s, 0);
    }
  }

  v5 = time(nullptr);
  while ( !v27 )
  {
    v27 = (void **)hash_pop(1);
    if ( stale_work((int)v27, 0) )
    {
      discard_work(&v27, "cgminer.c", "get_work", 8552);
      wake_gws();
    }
  }

  v6 = time(nullptr);
  v8 = v6 - v5;
  v9 = (unsigned __int8)opt_debug;
  if ( v6 - v5 > 0 )
  {
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        snprintf(s, 2048u, "Get work blocked for %d seconds", v6 - v5);
        applog(7, s, 0);
        v9 = (unsigned __int8)opt_debug;
      }
    }

    v4[58] += v8;
  }

  if ( v9 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      snprintf(s, 2048u, "Got work from get queue to get work for thread %d", a2);
      applog(7, s, 0);
    }
  }

  v10 = v27;
  v11 = (unsigned __int8)opt_benchmark;
  v27[64] = a2;
  if ( v11 )
  {
    v20 = v4[96] + v4[95];
    v4[95] = v20;
    if ( v20 > 0 )
    {
      if ( v20 > 15 )
      {
        v21 = v4[94];
        v22 = -1;
        v4[96] = -1;
        v23 = (char *)&bench_hidiff_bins;
        v24 = v21 + 1;
        if ( v24 <= 15 )
        {
          v4[94] = v24;
        }
        else
        {
          v22 = 0;
        }

        if ( v24 > 15 )
        {
          v24 = v22;
          v4[94] = v22;
        }

        v25 = 5 * v24;
        v26 = 8529;
        goto LABEL_xC9C;
      }
    }
    else
    {
      v4[96] = 1;
    }

    v25 = 5 * v20;
    v23 = (char *)&bench_lodiff_bins;
    v26 = 8533;

LABEL_xC9C:
    cg_memcpy(v10, &v23[32 * v25], 160, "cgminer.c", "set_benchmark_work", v26);
  }

  *(_BYTE *)(a1 + 61) = 0;
  cgtime(a1 + 44, v7);
  v12 = *(_DWORD *)(a1 + 36);
  *(_DWORD *)(v12 + 96) = 0;
  v13 = time(nullptr);
  v14 = v4[1];
  v15 = v27;
  *(_DWORD *)(v12 + 240) = v13;
  v16 = *(double *)(v14 + 104);
  v17 = *((double *)v15 + 47);
  result = v15;
  v19 = *(double *)(v14 + 112);
  *((_BYTE *)v15 + 272) = 1;
  if ( v16 > v17 )
  {
    v16 = v17;
  }

  if ( v16 < v19 )
  {
    v16 = v19;
  }

  *((double *)v15 + 28) = v16;
  return result;
}
