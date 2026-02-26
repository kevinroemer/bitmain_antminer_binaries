int discard_stale()
{
  int v0; // r5
  int v1; // r0
  int i; // r4
  void **v3; // r3
  char *v4; // r0
  int v5; // r9
  void **v6; // r12
  int v7; // lr
  int v8; // r2
  void **v9; // r1
  char *v10; // r2
  char *v11; // lr
  int *v12; // r1
  int v13; // lr
  int v14; // r2
  void ***v15; // r9
  void **v16; // r10
  _DWORD *v17; // r0
  _DWORD *v18; // r2
  int v19; // r3
  int result; // r0
  char *v21; // r2
  int v22; // r9
  int v23; // r10
  int *v24; // r0
  int *v25; // r0
  void **v26; // [sp+1Ch] [bp-804h] BYREF
  char s[2048]; // [sp+20h] [bp-800h] BYREF

  if ( pthread_mutex_lock((pthread_mutex_t *)stgd_lock) )
  {
    v24 = _errno_location();
    snprintf(s, 2048u, "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d", *v24, "cgminer.c", "discard_stale", 5301);
    goto LABEL_x3FB8;
  }

  v0 = 0;
  v1 = staged_work;
  v26 = (void **)staged_work;
  if ( !staged_work )
  {
    pthread_cond_signal(&gws_cond);
    if ( !pthread_mutex_unlock((pthread_mutex_t *)stgd_lock) )
    {
      return selective_yield();
    }

    goto LABEL_x3FCA;
  }

  for ( i = *(_DWORD *)(staged_work + 352); ; i = v19 )
  {
    if ( !stale_work(v1, 0) )
    {
      goto LABEL_x3E9A;
    }

    v3 = v26;
    v4 = (char *)v26[87];
    if ( v4 )
    {
      v5 = staged_work;
      v6 = v26 + 86;
      v7 = *(_DWORD *)(staged_work + 344);
      v8 = *(_DWORD *)(v7 + 20);
      v9 = (void **)(*(_DWORD *)(v7 + 16) - v8);
      v10 = &v4[v8];
      if ( v26 == v9 )
      {
        *(_DWORD *)(v7 + 16) = v10;
      }

      *((_DWORD *)v10 + 2) = v3[88];
      v11 = (char *)v3[88];

LABEL_x3E32:
      v12 = *(int **)(v5 + 344);
      if ( v11 )
      {
        *(_DWORD *)&v11[v12[5] + 4] = v4;
      }

      v13 = *v12;
      v14 = 3 * ((unsigned int)v3[93] & (v12[1] - 1));
      v15 = (void ***)(*v12 + 12 * ((unsigned int)v3[93] & (v12[1] - 1)));
      v16 = *v15;
      v15[1] = (void **)((char *)v15[1] - 1);
      v17 = v3[90];
      if ( v16 == v6 )
      {
        *(_DWORD *)(v13 + 4 * v14) = v17;
      }

      v18 = v3[89];
      if ( v18 )
      {
        v18[4] = v17;
        v17 = v3[90];
      }

      if ( v17 )
      {
        v17[3] = v18;
      }

      --v12[3];
      goto LABEL_x3E8A;
    }

    v21 = (char *)v26[88];
    v11 = v21;
    if ( v21 )
    {
      v6 = v26 + 86;
      v22 = *(_DWORD *)(staged_work + 344);
      v23 = *(_DWORD *)(v22 + 20);
      if ( v26 == (void **)(*(_DWORD *)(v22 + 16) - v23) )
      {
        *(_DWORD *)(v22 + 16) = v23;
        v11 = v21;
      }

      v5 = (int)v21;
      staged_work = (int)v21;
      goto LABEL_x3E32;
    }

    free(**(void ***)(staged_work + 344));
    free(*(void **)(staged_work + 344));
    staged_work = 0;

LABEL_x3E8A:
    ++v0;
    discard_work(&v26, "cgminer.c", "discard_stale", 5308);

LABEL_x3E9A:
    v26 = (void **)i;
    v19 = i;
    if ( i )
    {
      v19 = *(_DWORD *)(i + 352);
    }

    v1 = i;
    if ( !i )
    {
      break;
    }
  }

  pthread_cond_signal(&gws_cond);
  if ( pthread_mutex_unlock((pthread_mutex_t *)stgd_lock) )
  {
LABEL_x3FCA:
    v25 = _errno_location();
    snprintf(s, 2048u, "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d", *v25, "cgminer.c", "discard_stale", 5314);

LABEL_x3FB8:
    applog(3, s, 1);
    _quit(1, 1);
  }

  result = selective_yield();
  if ( v0 )
  {
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        snprintf(s, 2048u, "Discarded %d stales that didn't match current hash", v0);
        return applog(7, s, 0);
      }
    }
  }

  return result;
}
