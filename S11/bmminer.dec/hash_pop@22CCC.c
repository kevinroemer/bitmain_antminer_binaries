int __fastcall hash_pop(int a1)
{
  int v2; // r1
  int v3; // r1
  int v4; // r3
  int v5; // r2
  int v6; // r6
  int v7; // r1
  int v8; // r0
  int v9; // r7
  int v10; // r1
  int v11; // r1
  int *v12; // r2
  int v13; // r6
  int v14; // r3
  int v15; // lr
  int v16; // r1
  int v17; // r3
  int v19; // r7
  int *v20; // r0
  int *v21; // r0
  struct timespec abstime; // [sp+18h] [bp-810h] BYREF
  _DWORD v23[2]; // [sp+20h] [bp-808h] BYREF
  char s[2048]; // [sp+28h] [bp-800h] BYREF

  if ( pthread_mutex_lock((pthread_mutex_t *)stgd_lock) )
  {
    v20 = _errno_location();
    snprintf(s, 2048u, "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d", *v20, "cgminer.c", "hash_pop", 8085);
    goto LABEL_x2FB8;
  }

  if ( !staged_work || !*(_DWORD *)(*(_DWORD *)(staged_work + 344) + 12) )
  {
    if ( !a1 )
    {
      goto LABEL_x2E94;
    }

    do
    {
      cgtime(v23, v2);
      abstime.tv_sec = v23[0] + 10;
      abstime.tv_nsec = 1000 * v23[1];
      pthread_cond_signal(&gws_cond);
      if ( pthread_cond_timedwait((pthread_cond_t *)(getq + 40), (pthread_mutex_t *)stgd_lock, &abstime) )
      {
        if ( !no_work )
        {
          no_work = 1;
          if ( use_syslog || opt_log_output || opt_log_level > 3 )
          {
            strcpy(s, "Waiting for work to be available from pools.");
            applog(4, s, 0);
          }
        }
      }
    }
    while ( !staged_work || !*(_DWORD *)(*(_DWORD *)(staged_work + 344) + 12) );
  }

  if ( no_work )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      strcpy(s, "Work available from pools, resuming.");
      applog(4, s, 0);
    }

    v3 = staged_work;
    no_work = 0;
    if ( !staged_work )
    {
      if ( staged_rollable >= 0 )
      {
        v5 = MEMORY[0x160];
        a1 = 0;
        v4 = MEMORY[0x158];
        goto LABEL_x2DDC;
      }

LABEL_x2F44:
      __und(255u);
    }
  }
  else
  {
    v3 = staged_work;
  }

  v4 = *(_DWORD *)(v3 + 344);
  if ( staged_rollable >= *(_DWORD *)(v4 + 12) )
  {
    v5 = *(_DWORD *)(v3 + 352);
    a1 = v3;
    goto LABEL_x2DDC;
  }

  a1 = *(_DWORD *)(v3 + 352);
  if ( !*(_BYTE *)(v3 + 273) && *(_DWORD *)(v3 + 276) )
  {
    if ( a1 )
    {
      while ( 1 )
      {
        v5 = *(_DWORD *)(a1 + 352);
        if ( *(_BYTE *)(a1 + 273) || !*(_DWORD *)(a1 + 276) )
        {
          break;
        }

        a1 = *(_DWORD *)(a1 + 352);
        if ( !v5 )
        {
          goto LABEL_x2F44;
        }
      }

      v4 = *(_DWORD *)(v3 + 344);

LABEL_x2DDC:
      v6 = *(_DWORD *)(a1 + 348);
      if ( v6 )
      {
        goto LABEL_x2DE6;
      }

      goto LABEL_x2F5A;
    }

    goto LABEL_x2F44;
  }

  v5 = *(_DWORD *)(v3 + 352);
  a1 = v3;
  v6 = *(_DWORD *)(v3 + 348);
  if ( v6 )
  {
LABEL_x2DE6:
    v7 = *(_DWORD *)(v4 + 20);
    v8 = a1 + 344;
    v9 = *(_DWORD *)(v4 + 16) - v7;
    v10 = v7 + v6;
    if ( a1 == v9 )
    {
      *(_DWORD *)(v4 + 16) = v10;
    }

    *(_DWORD *)(v10 + 8) = v5;
    v5 = *(_DWORD *)(a1 + 352);
    v11 = staged_work;
    if ( !v5 )
    {
      goto LABEL_x2E0E;
    }

    goto LABEL_x2E04;
  }

LABEL_x2F5A:
  if ( v5 )
  {
    v19 = *(_DWORD *)(v4 + 20);
    v8 = a1 + 344;
    if ( a1 == *(_DWORD *)(v4 + 16) - v19 )
    {
      *(_DWORD *)(v4 + 16) = v19;
    }

    v11 = v5;
    staged_work = v5;

LABEL_x2E04:
    *(_DWORD *)(v5 + *(_DWORD *)(*(_DWORD *)(v11 + 344) + 20) + 4) = v6;

LABEL_x2E0E:
    v12 = *(int **)(v11 + 344);
    v13 = *v12;
    v14 = 12 * (*(_DWORD *)(a1 + 372) & (v12[1] - 1));
    v15 = *(_DWORD *)(*v12 + v14);
    --*(_DWORD *)(*v12 + v14 + 4);
    v16 = *(_DWORD *)(a1 + 360);
    if ( v15 == v8 )
    {
      *(_DWORD *)(v13 + v14) = v16;
    }

    v17 = *(_DWORD *)(a1 + 356);
    if ( v17 )
    {
      *(_DWORD *)(v17 + 16) = v16;
      v16 = *(_DWORD *)(a1 + 360);
    }

    if ( v16 )
    {
      *(_DWORD *)(v16 + 12) = v17;
    }

    --v12[3];
    goto LABEL_x2E52;
  }

  free(*(void **)v4);
  free(*(void **)(staged_work + 344));
  staged_work = 0;

LABEL_x2E52:
  if ( !*(_BYTE *)(a1 + 273) )
  {
    if ( *(_DWORD *)(a1 + 276) )
    {
      --staged_rollable;
    }
  }

  pthread_cond_signal(&gws_cond);
  pthread_cond_signal((pthread_cond_t *)(getq + 40));
  last_getwork = time(nullptr);

LABEL_x2E94:
  if ( pthread_mutex_unlock((pthread_mutex_t *)stgd_lock) )
  {
    v21 = _errno_location();
    snprintf(s, 2048u, "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d", *v21, "cgminer.c", "hash_pop", 8157);

LABEL_x2FB8:
    applog(3, s, 1);
    _quit(1, 1);
  }

  selective_yield();
  return a1;
}
