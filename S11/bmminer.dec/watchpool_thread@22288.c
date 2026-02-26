void __noreturn watchpool_thread()
{
  int v0; // r1
  int v1; // r11
  double v2; // r0
  int v3; // r5
  _DWORD *v4; // r4
  __int64 v5; // r6
  double v6; // d7
  double v7; // d6
  int v8; // r1
  int v9; // r6
  _DWORD *v10; // r3
  int v11; // r7
  int v12; // r5
  _DWORD *v13; // r6
  int v14; // r1
  _DWORD *v15; // r0
  int v16; // r2
  _DWORD *v17; // r3
  int v18; // r2
  int v19; // r6
  char *v20; // r0
  int v21; // r7
  int v22; // r6
  int v23; // r1
  int **v24; // r0
  int v25; // r3
  int v26; // r2
  int v27; // r3
  int v28; // r3
  int *v29; // r2
  int v30; // r0
  int v31; // r3
  int *v32; // lr
  int v33; // r12
  int v34; // r1
  int v35; // r3
  __int64 v36; // r2
  const char *v37; // r4
  int *v38; // r0
  int v39; // r1
  int *v40; // r0
  int v41; // r3
  int v42; // lr
  int *v43; // r0
  int v44; // [sp+14h] [bp-838h]
  int v45; // [sp+14h] [bp-838h]
  pthread_mutex_t *mutex; // [sp+18h] [bp-834h]
  pthread_mutex_t *mutexa; // [sp+18h] [bp-834h]
  void **v48; // [sp+28h] [bp-824h]
  struct timespec tp; // [sp+30h] [bp-81Ch] BYREF
  int v50; // [sp+38h] [bp-814h] BYREF
  int v51; // [sp+40h] [bp-80Ch] BYREF
  char s[2052]; // [sp+48h] [bp-804h] BYREF

  pthread_setcanceltype(1, nullptr);
  RenameThread("Watchpool");
  set_lowprio();
  cgtimer_time(&tp);
  v1 = 0;
  while ( 1 )
  {
    if ( ++v1 >= 121 )
    {
      v1 = 0;
    }

    cgtime(&v50, v0);
    if ( total_pools > 0 )
    {
      v3 = 0;
      while ( 1 )
      {
        v4 = *(_DWORD **)(pools + 4 * v3);
        if ( !opt_benchmark && !opt_benchfile )
        {
          break;
        }

LABEL_x2354:
        if ( v1 == 120 )
        {
          v5 = *((_QWORD *)v4 + 5);
          v2 = (double)(v5 - (int)v4[38]);
          v6 = *((double *)v4 + 18);
          v4[38] = v5;
          v7 = (v6 + v2 * 0.63) / 1.63;
          *((double *)v4 + 18) = v7;
          v4[39] = (int)v7;
        }

        if ( !v4[25] )
        {
          goto LABEL_x2332;
        }

        if ( *((_BYTE *)v4 + 284) )
        {
          goto LABEL_x2332;
        }

        if ( pool_active(v4, 1) )
        {
          if ( pool_tclear((int)v4, (_BYTE *)v4 + 97) )
          {
            pool_resus((int)v4);
          }
        }
        else
        {
          cgtime(v4 + 34, v8);
        }

        if ( *((_BYTE *)v4 + 97)
          || pool_strategy
          || (v9 = v4[1], v9 >= cp_prio())
          || (HIDWORD(v2) = opt_pool_fallback, v50 - v4[34] <= opt_pool_fallback) )
        {
LABEL_x2332:
          if ( total_pools <= ++v3 )
          {
            goto LABEL_x242C;
          }
        }
        else
        {
          if ( use_syslog || opt_log_output || opt_log_level > 3 )
          {
            snprintf(s, 2048u, "Pool %d %s stable for >%d seconds", *v4, (const char *)v4[41], opt_pool_fallback);
            applog(4, s, 0);
          }

          ++v3;
          switch_pools(0);
          if ( total_pools <= v3 )
          {
            goto LABEL_x242C;
          }
        }
      }

      mutex = (pthread_mutex_t *)(v4 + 47);
      cgtime(&v51, HIDWORD(v2));
      if ( pthread_mutex_lock((pthread_mutex_t *)(v4 + 47)) )
      {
        v40 = _errno_location();
        snprintf(s, 2048u, "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d", *v40, "cgminer.c", "reap_curl", 10046);
        goto LABEL_x2774;
      }

      v10 = (_DWORD *)v4[86];
      v11 = *v10 - 4;
      if ( v4 + 86 != v10 )
      {
        if ( (int)v4[72] <= 1 )
        {
          goto LABEL_x2570;
        }

        v44 = v3;
        v12 = 0;
        v13 = v4 + 86;
        v14 = v4[72];
        v15 = v10 - 1;
        while ( 1 )
        {
          if ( v51 - v15[3] <= 300 )
          {
            v16 = *(_DWORD *)(v11 + 4) - 4;
            if ( v13 == (_DWORD *)(v11 + 4) )
            {
              goto LABEL_x2502;
            }
          }
          else
          {
            v17 = (_DWORD *)v15[2];
            v18 = v15[1];
            ++v12;
            v4[72] = v14 - 1;
            *(_DWORD *)(v18 + 4) = v17;
            *v17 = v18;
            free(v15);
            v16 = *(_DWORD *)(v11 + 4) - 4;
            if ( v13 == (_DWORD *)(v11 + 4) )
            {
LABEL_x2502:
              v19 = v12;
              v3 = v44;
              if ( pthread_mutex_unlock(mutex) )
              {
                goto LABEL_x27EC;
              }

              selective_yield();
              if ( v19 )
              {
                if ( opt_debug )
                {
                  if ( use_syslog || opt_log_output || opt_log_level > 6 )
                  {
                    v20 = "s";
                    if ( v19 == 1 )
                    {
                      v20 = &byte_609EC;
                    }

                    snprintf(s, 2048u, "Reaped %d curl%s from pool %d", v19, v20, *v4);
                    applog(7, s, 0);
                  }
                }
              }

              goto LABEL_x2570;
            }
          }

          v14 = v4[72];
          v15 = (_DWORD *)v11;
          if ( v14 <= 1 )
          {
            v3 = v44;
            goto LABEL_x2570;
          }

          v11 = v16;
        }
      }

      if ( pthread_mutex_unlock(mutex) )
      {
LABEL_x27EC:
        v38 = _errno_location();
        v37 = "reap_curl";
        v39 = 10064;

LABEL_x275A:
        snprintf(s, 2048u, "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d", *v38, "cgminer.c", v37, v39);

LABEL_x2774:
        applog(3, s, 1);
        _quit(1, 1);
      }

      selective_yield();

LABEL_x2570:
      mutexa = (pthread_mutex_t *)time(nullptr);
      if ( pthread_mutex_lock(&sshare_lock) )
      {
        v43 = _errno_location();
        snprintf(
          s,
          2048u,
          "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d",
          *v43,
          "cgminer.c",
          "prune_stratum_shares",
          10082);
        goto LABEL_x2774;
      }

      v21 = stratum_shares;
      if ( !stratum_shares )
      {
        if ( pthread_mutex_unlock(&sshare_lock) )
        {
LABEL_x2748:
          v37 = "prune_stratum_shares";
          v38 = _errno_location();
          v39 = 10095;
          goto LABEL_x275A;
        }

        selective_yield();
        goto LABEL_x2354;
      }

      v22 = *(_DWORD *)(stratum_shares + 8);
      v45 = 0;
      if ( v4 == *(_DWORD **)(*(_DWORD *)(stratum_shares + 36) + 260) )
      {
        goto LABEL_x25B8;
      }

      while ( 2 )
      {
        while ( 2 )
        {
          if ( !v22 )
          {
LABEL_x2652:
            if ( pthread_mutex_unlock(&sshare_lock) )
            {
              goto LABEL_x2748;
            }

            selective_yield();
            if ( v45 )
            {
              if ( use_syslog || opt_log_output || opt_log_level > 3 )
              {
                snprintf(s, 2048u, "Lost %d shares due to no stratum share response from pool %d", v45, *v4);
                applog(4, s, 0);
              }

              HIDWORD(v2) = &total_stale;
              v36 = *(_QWORD *)&total_stale;
              v4[30] += v45;
              *(_QWORD *)&total_stale = v36 + v45;
            }

            goto LABEL_x2354;
          }

LABEL_x25AA:
          v21 = v22;
          v22 = *(_DWORD *)(v22 + 8);
          if ( v4 != *(_DWORD **)(*(_DWORD *)(v21 + 36) + 260) )
          {
            continue;
          }

          break;
        }

LABEL_x25B8:
        if ( (int)mutexa <= *(_DWORD *)(v21 + 44) + 120 )
        {
          continue;
        }

        break;
      }

      v23 = *(_DWORD *)(v21 + 4);
      if ( v23 )
      {
        v24 = (int **)stratum_shares;
        v25 = *(_DWORD *)(*(_DWORD *)stratum_shares + 20);
        v26 = *(_DWORD *)(*(_DWORD *)stratum_shares + 16) - v25;
        v27 = v25 + v23;
        if ( v21 == v26 )
        {
          *(_DWORD *)(*(_DWORD *)stratum_shares + 16) = v27;
        }

        *(_DWORD *)(v27 + 8) = *(_DWORD *)(v21 + 8);
        goto LABEL_x25E8;
      }

      v41 = *(_DWORD *)(v21 + 8);
      if ( v41 )
      {
        v42 = *(_DWORD *)(*(_DWORD *)stratum_shares + 20);
        if ( v21 == *(_DWORD *)(*(_DWORD *)stratum_shares + 16) - v42 )
        {
          *(_DWORD *)(*(_DWORD *)stratum_shares + 16) = v42;
        }

        v24 = (int **)v41;
        stratum_shares = v41;

LABEL_x25E8:
        v28 = *(_DWORD *)(v21 + 8);
        v29 = *v24;
        if ( v28 )
        {
          *(_DWORD *)(v28 + v29[5] + 4) = v23;
        }

        v30 = *v29;
        v31 = 3 * (*(_DWORD *)(v21 + 28) & (v29[1] - 1));
        v32 = (int *)(*v29 + 12 * (*(_DWORD *)(v21 + 28) & (v29[1] - 1)));
        v33 = *v32;
        --v32[1];
        v34 = *(_DWORD *)(v21 + 16);
        if ( v33 == v21 )
        {
          *(_DWORD *)(v30 + 4 * v31) = v34;
        }

        v35 = *(_DWORD *)(v21 + 12);
        if ( v35 )
        {
          *(_DWORD *)(v35 + 16) = v34;
          v34 = *(_DWORD *)(v21 + 16);
        }

        if ( v34 )
        {
          *(_DWORD *)(v34 + 12) = v35;
        }

        --v29[3];
      }
      else
      {
        v48 = (void **)stratum_shares;
        free(**(void ***)stratum_shares);
        free(*v48);
        stratum_shares = 0;
      }

      ++v45;
      free_work((void ***)(v21 + 36), "cgminer.c", "prune_stratum_shares", 10089);
      free((void *)v21);
      if ( !v22 )
      {
        goto LABEL_x2652;
      }

      goto LABEL_x25AA;
    }

LABEL_x242C:
    if ( *(_BYTE *)(current_pool() + 97) )
    {
      switch_pools(0);
      if ( pool_strategy != 2 )
      {
        goto LABEL_x2444;
      }
    }

    else if ( pool_strategy != 2 )
    {
      goto LABEL_x2444;
    }

    if ( v50 - rotate_tv > 60 * opt_rotate_period )
    {
      cgtime(&rotate_tv, rotate_tv);
      switch_pools(0);
    }

LABEL_x2444:
    cgsleep_ms_r(&tp, 5000);
    cgtimer_time(&tp);
  }
}
