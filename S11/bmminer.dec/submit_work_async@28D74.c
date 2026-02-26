void __fastcall submit_work_async(_DWORD *a1, int a2)
{
  double *v2; // r4
  int v3; // r5
  double v4; // d6
  double v5; // d4
  double v6; // d7
  double v7; // d5
  __int64 v8; // r2
  __int64 v9; // r2
  void *v10; // r3
  int v11; // r3
  int v12; // r4
  double v13; // d5
  double v14; // d6
  double v15; // d7
  __int64 v16; // r6
  int v17; // r3
  int v18; // r4
  void *arg[2]; // [sp+14h] [bp-810h] BYREF
  pthread_t newthread; // [sp+1Ch] [bp-808h] BYREF
  char s[2052]; // [sp+20h] [bp-804h] BYREF

  arg[0] = a1;
  v2 = (double *)a1[65];
  cgtime(a1 + 108, a2);
  if ( opt_benchmark )
  {
    v3 = *(_DWORD *)(get_thread(*((_DWORD *)arg[0] + 64)) + 36);
    if ( !pthread_mutex_lock(&stats_lock) )
    {
      v4 = v2[9];
      v5 = *((double *)arg[0] + 47);
      v6 = total_diff_accepted;
      v7 = *(double *)(v3 + 200) + v5;
      v8 = *((_QWORD *)v2 + 1) + 1LL;
      ++*(_DWORD *)(v3 + 36);
      *((_QWORD *)v2 + 1) = v8;
      v9 = *(_QWORD *)&total_accepted;
      *(double *)(v3 + 200) = v7;
      v2[9] = v4 + v5;
      total_diff_accepted = v6 + v5;
      *(_QWORD *)&total_accepted = v9 + 1;
      if ( !pthread_mutex_unlock(&stats_lock) )
      {
        selective_yield();
        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(
            s,
            2048u,
            "Accepted %s %d benchmark share nonce %08x",
            *(const char **)(*(_DWORD *)(v3 + 4) + 8),
            *(_DWORD *)(v3 + 8),
            *((_DWORD *)arg[0] + 19));
          applog(5, s, 0);
        }

        return;
      }

      v17 = *_errno_location();
      v18 = 8603;
      goto LABEL_x9282;
    }

    v11 = *_errno_location();
    v12 = 8596;
    goto LABEL_x90DA;
  }

  if ( stale_work((int)arg[0], 1u) )
  {
    if ( opt_submit_stale )
    {
      if ( !use_syslog && !opt_log_output && opt_log_level <= 4 )
      {
        goto LABEL_x8EDE;
      }

      snprintf(s, 2048u, "Pool %d stale share detected, submitting as user requested", *(_DWORD *)v2);
    }
    else
    {
      if ( !*((_BYTE *)v2 + 104) )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 4 )
        {
          snprintf(s, 2048u, "Pool %d stale share detected, discarding", *(_DWORD *)v2);
          applog(5, s, 0);
        }

        sharelog("discard", (_DWORD *)arg[0]);
        if ( !pthread_mutex_lock(&stats_lock) )
        {
          v13 = *((double *)arg[0] + 47);
          v14 = v2[11] + v13;
          v15 = total_diff_stale + v13;
          v16 = *(_QWORD *)&total_stale + 1LL;
          ++*((_DWORD *)v2 + 30);
          *(_QWORD *)&total_stale = v16;
          v2[11] = v14;
          total_diff_stale = v15;
          if ( !pthread_mutex_unlock(&stats_lock) )
          {
            selective_yield();
            free_work((void ***)arg, "cgminer.c", "submit_work_async", 8633);
            return;
          }

          v17 = *_errno_location();
          v18 = 8631;

LABEL_x9282:
          snprintf(
            s,
            2048u,
            "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d",
            v17,
            "cgminer.c",
            "submit_work_async",
            v18);

LABEL_x90F2:
          applog(3, s, 1);
          _quit(1, 1);
        }

        v11 = *_errno_location();
        v12 = 8624;

LABEL_x90DA:
        snprintf(
          s,
          2048u,
          "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d",
          v11,
          "cgminer.c",
          "submit_work_async",
          v12);
        goto LABEL_x90F2;
      }

      if ( !use_syslog && !opt_log_output && opt_log_level <= 4 )
      {
        goto LABEL_x8EDE;
      }

      snprintf(s, 2048u, "Pool %d stale share detected, submitting as pool requested", *(_DWORD *)v2);
    }

    applog(5, s, 0);

LABEL_x8EDE:
    *((_BYTE *)arg[0] + 281) = 1;
  }

  if ( is_network_error() )
  {
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        strcpy(s, "Work stale due to network error");
        applog(7, s, 0);
      }
    }

    free_work((void ***)arg, "cgminer.c", "submit_work_async", 8642);
    return;
  }

  v10 = arg[0];
  if ( *((_BYTE *)arg[0] + 284) )
  {
    if ( opt_debug )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 6 )
      {
        snprintf(s, 2048u, "Pushing pool %d work to stratum queue", *(_DWORD *)v2);
        applog(7, s, 0);
        if ( !*((_DWORD *)v2 + 182) )
        {
          goto LABEL_x924C;
        }
      }

      else if ( !*((_DWORD *)v2 + 182) )
      {
LABEL_x8FA2:
        if ( !opt_log_output && opt_log_level <= 6 )
        {
          goto LABEL_x8FD4;
        }

LABEL_x8FB4:
        strcpy(s, "Discarding work from removed pool");
        applog(7, s, 0);

LABEL_x8FD4:
        free_work((void ***)arg, "cgminer.c", "submit_work_async", 8650);
        return;
      }
    }

    else if ( !*((_DWORD *)v2 + 182) )
    {
      goto LABEL_x8FD4;
    }

    if ( tq_push() )
    {
      return;
    }

LABEL_x924C:
    if ( !opt_debug )
    {
      goto LABEL_x8FD4;
    }

    if ( use_syslog )
    {
      goto LABEL_x8FB4;
    }

    goto LABEL_x8FA2;
  }

  if ( opt_debug )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      strcpy(s, "Pushing submit work to work thread");
      applog(7, s, 0);
      v10 = arg[0];
    }
  }

  if ( pthread_create(&newthread, nullptr, (void *(*)(void *))submit_work_thread, v10) )
  {
    strcpy(s, "Failed to create submit_work_thread");
    applog(3, s, 1);
    _quit(1, 1);
  }
}
