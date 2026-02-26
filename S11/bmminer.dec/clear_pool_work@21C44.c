int __fastcall clear_pool_work(_DWORD *a1)
{
  _DWORD *v2; // r2
  int i; // r4
  int v4; // r3
  int v5; // r3
  int v6; // r0
  _DWORD *v7; // lr
  int v8; // r10
  int v9; // r12
  int v10; // r1
  int v11; // r12
  int *v12; // r0
  int v13; // r12
  int v14; // r3
  _DWORD *v15; // r1
  _DWORD *v16; // r10
  int v17; // r1
  int v18; // r3
  int result; // r0
  int v20; // r1
  int v21; // r10
  int v22; // r11
  int *v23; // r0
  int *v24; // r0
  int v25; // [sp+10h] [bp-814h]
  void **v26; // [sp+1Ch] [bp-808h] BYREF
  char s[2052]; // [sp+20h] [bp-804h] BYREF

  if ( pthread_mutex_lock((pthread_mutex_t *)stgd_lock) )
  {
    v23 = _errno_location();
    snprintf(s, 2048u, "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d", *v23, "cgminer.c", "clear_pool_work", 7311);
    goto LABEL_xE2A;
  }

  v2 = (_DWORD *)staged_work;
  v26 = (void **)staged_work;
  if ( !staged_work )
  {
    if ( !pthread_mutex_unlock((pthread_mutex_t *)stgd_lock) )
    {
      return selective_yield();
    }

    goto LABEL_xE3C;
  }

  v25 = 0;
  for ( i = *(_DWORD *)(staged_work + 352); ; i = v4 )
  {
    if ( (_DWORD *)v2[65] != a1 )
    {
      goto LABEL_xC84;
    }

    v5 = v2[87];
    if ( v5 )
    {
      v6 = staged_work;
      v7 = v2 + 86;
      v8 = *(_DWORD *)(staged_work + 344);
      v9 = *(_DWORD *)(v8 + 20);
      v10 = v5 + v9;
      if ( v2 == (_DWORD *)(*(_DWORD *)(v8 + 16) - v9) )
      {
        *(_DWORD *)(v8 + 16) = v10;
      }

      *(_DWORD *)(v10 + 8) = v2[88];
      v11 = v2[88];

LABEL_xCD2:
      v12 = *(int **)(v6 + 344);
      if ( v11 )
      {
        *(_DWORD *)(v12[5] + v11 + 4) = v5;
      }

      v13 = *v12;
      v14 = 3 * (v2[93] & (v12[1] - 1));
      v15 = (_DWORD *)(*v12 + 12 * (v2[93] & (v12[1] - 1)));
      v16 = (_DWORD *)*v15;
      --v15[1];
      v17 = v2[90];
      if ( v16 == v7 )
      {
        *(_DWORD *)(v13 + 4 * v14) = v17;
      }

      v18 = v2[89];
      if ( v18 )
      {
        *(_DWORD *)(v18 + 16) = v17;
        v17 = v2[90];
      }

      if ( v17 )
      {
        *(_DWORD *)(v17 + 12) = v18;
      }

      --v12[3];
      goto LABEL_xD28;
    }

    v20 = v2[88];
    v11 = v20;
    if ( v20 )
    {
      v7 = v2 + 86;
      v21 = *(_DWORD *)(staged_work + 344);
      v22 = *(_DWORD *)(v21 + 20);
      if ( v2 == (_DWORD *)(*(_DWORD *)(v21 + 16) - v22) )
      {
        *(_DWORD *)(v21 + 16) = v22;
        v11 = v20;
      }

      v6 = v20;
      staged_work = v20;
      goto LABEL_xCD2;
    }

    free(**(void ***)(staged_work + 344));
    free(*(void **)(staged_work + 344));
    staged_work = 0;

LABEL_xD28:
    ++v25;
    free_work(&v26, "cgminer.c", "clear_pool_work", 7317);

LABEL_xC84:
    v26 = (void **)i;
    v4 = i;
    if ( i )
    {
      v4 = *(_DWORD *)(i + 352);
    }

    v2 = (_DWORD *)i;
    if ( !i )
    {
      break;
    }
  }

  if ( pthread_mutex_unlock((pthread_mutex_t *)stgd_lock) )
  {
LABEL_xE3C:
    v24 = _errno_location();
    snprintf(s, 2048u, "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d", *v24, "cgminer.c", "clear_pool_work", 7321);

LABEL_xE2A:
    applog(3, s, 1);
    _quit(1, 1);
  }

  result = selective_yield();
  if ( v25 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(s, 2048u, "Cleared %d work items due to stratum disconnect on pool %d", v25, *a1);
      return applog(6, s, 0);
    }
  }

  return result;
}
