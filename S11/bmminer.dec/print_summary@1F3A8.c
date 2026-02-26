int print_summary()
{
  int v0; // r4
  int v1; // r2
  int v2; // r5
  int v3; // r9
  double v4; // d10
  double v5; // d8
  double v6; // d7
  __int64 v7; // r8
  int v8; // r9
  int v9; // r3
  int v10; // r4
  int devices; // r0
  int v12; // r3
  int v13; // r1
  double v14; // d7
  int v15; // r3
  const char *v17; // r1
  __int64 v18; // [sp+18h] [bp-924h]
  int i; // [sp+20h] [bp-91Ch]
  char v20[256]; // [sp+38h] [bp-904h] BYREF
  char s[2052]; // [sp+138h] [bp-804h] BYREF

  v0 = total_tv_end - total_tv_start;
  LOWORD(v1) = -30583;
  if ( dword_80FB8 - dword_80FC0 < 0 )
  {
    --v0;
  }

  HIWORD(v1) = -30584;
  v2 = v0 - 60 * (((int)(v0 + ((unsigned __int64)(v0 * (__int64)v1) >> 32)) >> 5) - (v0 >> 31));
  v3 = ((int)(v0 % 3600 + ((unsigned __int64)(v0 % 3600 * (__int64)v1) >> 32)) >> 5) - ((v0 % 3600) >> 31);
  v4 = (double)*(__int64 *)&total_accepted / total_secs * 60.0;
  v5 = (double)*(__int64 *)&total_diff1 / total_secs * 60.0;
  if ( !use_syslog && !opt_log_output && opt_log_level <= 3
    || (strcpy(s, "\nSummary of runtime statistics:\n"), applog(4, s, 0), !use_syslog)
    && !opt_log_output
    && opt_log_level <= 3 )
  {
    if ( total_pools == 1 )
    {
      goto LABEL_x20058;
    }

LABEL_x1F504:
    if ( use_syslog || opt_log_output )
    {
      goto LABEL_x1F51A;
    }

    goto LABEL_x200BE;
  }

  snprintf(s, 2048u, "Started at %s", datestamp);
  applog(4, s, 0);
  if ( total_pools != 1 )
  {
    goto LABEL_x1F504;
  }

  if ( use_syslog || opt_log_output )
  {
    goto LABEL_x20062;
  }

LABEL_x20058:
  if ( opt_log_level > 3 )
  {
LABEL_x20062:
    snprintf(s, 2048u, "Pool: %s", *(const char **)(*(_DWORD *)pools + 164));
    applog(4, s, 0);
    goto LABEL_x1F504;
  }

LABEL_x200BE:
  if ( opt_log_level <= 3 )
  {
    v6 = total_mhashes_done / total_secs;
    goto LABEL_x200DA;
  }

LABEL_x1F51A:
  snprintf(s, 2048u, "Runtime: %d hrs : %d mins : %d secs", v0 / 3600, v3, v2);
  applog(4, s, 0);
  v6 = total_mhashes_done / total_secs;
  if ( use_syslog || opt_log_output )
  {
LABEL_x1F56A:
    snprintf(s, 2048u, "Average hashrate: %.1f Mhash/s", v6);
    applog(4, s, 0);
    if ( use_syslog || opt_log_output )
    {
      goto LABEL_x1F5A0;
    }

    goto LABEL_x20238;
  }

LABEL_x200DA:
  if ( opt_log_level > 3 )
  {
    goto LABEL_x1F56A;
  }

LABEL_x20238:
  if ( opt_log_level <= 3 )
  {
    goto LABEL_x20244;
  }

LABEL_x1F5A0:
  snprintf(s, 2048u, "Solved blocks: %d", found_blocks);
  applog(4, s, 0);
  if ( !use_syslog && !opt_log_output )
  {
LABEL_x20244:
    if ( opt_log_level <= 3 )
    {
      goto LABEL_x20250;
    }
  }

  snprintf(s, 2048u, "Best share difficulty: %s", best_share);
  applog(4, s, 0);
  if ( use_syslog || opt_log_output )
  {
LABEL_x1F610:
    snprintf(s, 2048u, "Share submissions: %lld", *(_QWORD *)&total_accepted + total_rejected);
    applog(4, s, 0);
    if ( use_syslog || opt_log_output )
    {
      goto LABEL_x1F662;
    }

    goto LABEL_x201D4;
  }

LABEL_x20250:
  if ( opt_log_level > 3 )
  {
    goto LABEL_x1F610;
  }

LABEL_x201D4:
  if ( opt_log_level <= 3 )
  {
    goto LABEL_x201E0;
  }

LABEL_x1F662:
  snprintf(s, 2048u, "Accepted shares: %lld", *(_QWORD *)&total_accepted);
  applog(4, s, 0);
  if ( !use_syslog && !opt_log_output )
  {
LABEL_x201E0:
    if ( opt_log_level <= 3 )
    {
      goto LABEL_x201EC;
    }
  }

  snprintf(s, 2048u, "Rejected shares: %lld", total_rejected);
  applog(4, s, 0);
  if ( use_syslog || opt_log_output )
  {
LABEL_x1F6DE:
    snprintf(s, 2048u, "Accepted difficulty shares: %1.f", total_diff_accepted);
    applog(4, s, 0);
    if ( use_syslog || opt_log_output )
    {
      goto LABEL_x1F73C;
    }

    goto LABEL_x201F8;
  }

LABEL_x201EC:
  if ( opt_log_level > 3 )
  {
    goto LABEL_x1F6DE;
  }

LABEL_x201F8:
  if ( opt_log_level <= 3 )
  {
    v7 = *(_QWORD *)&total_accepted;
    if ( *(_QWORD *)&total_accepted )
    {
      goto LABEL_x20210;
    }

    goto LABEL_x1FCD8;
  }

LABEL_x1F73C:
  snprintf(s, 2048u, "Rejected difficulty shares: %1.f", total_diff_rejected);
  applog(4, s, 0);
  v7 = *(_QWORD *)&total_accepted;
  if ( *(_QWORD *)&total_accepted )
  {
    if ( !use_syslog )
    {
      goto LABEL_x1F77A;
    }

LABEL_x1F78A:
    snprintf(s, 2048u, "Reject ratio: %.1f%%", (double)(100 * total_rejected) / (double)(total_rejected + v7));
    applog(4, s, 0);

LABEL_x1F7FC:
    if ( use_syslog || opt_log_output )
    {
      goto LABEL_x1F812;
    }

    goto LABEL_x200F0;
  }

LABEL_x1FCD8:
  if ( !total_rejected )
  {
    goto LABEL_x1F7FC;
  }

  v7 = 0;
  if ( use_syslog )
  {
    goto LABEL_x1F78A;
  }

LABEL_x1F77A:
  if ( opt_log_output )
  {
    goto LABEL_x1F78A;
  }

LABEL_x20210:
  if ( opt_log_level > 3 )
  {
    goto LABEL_x1F78A;
  }

LABEL_x200F0:
  if ( opt_log_level <= 3 )
  {
    goto LABEL_x20104;
  }

LABEL_x1F812:
  snprintf(s, 2048u, "Hardware errors: %d", hw_errors);
  applog(4, s, 0);
  if ( !use_syslog && !opt_log_output && opt_log_level <= 3 )
  {
LABEL_x20104:
    if ( opt_log_level <= 3 )
    {
      goto LABEL_x20110;
    }

    goto LABEL_x1F886;
  }

  snprintf(s, 2048u, "Utility (accepted shares / min): %.2f/min", v4);
  applog(4, s, 0);
  if ( !use_syslog && !opt_log_output && opt_log_level <= 3 )
  {
LABEL_x20110:
    if ( opt_log_level <= 3 )
    {
      goto LABEL_x2011C;
    }

    goto LABEL_x1F8BC;
  }

LABEL_x1F886:
  snprintf(s, 2048u, "Work Utility (diff1 shares solved / min): %.2f/min\n", v5);
  applog(4, s, 0);
  if ( !use_syslog && !opt_log_output && opt_log_level <= 3 )
  {
LABEL_x2011C:
    if ( opt_log_level <= 3 )
    {
      goto LABEL_x20128;
    }

    goto LABEL_x1F8FE;
  }

LABEL_x1F8BC:
  snprintf(s, 2048u, "Stale submissions discarded due to new blocks: %lld", *(_QWORD *)&total_stale);
  applog(4, s, 0);
  if ( !use_syslog && !opt_log_output && opt_log_level <= 3 )
  {
LABEL_x20128:
    if ( opt_log_level <= 3 )
    {
      goto LABEL_x20134;
    }

    goto LABEL_x1F93A;
  }

LABEL_x1F8FE:
  snprintf(s, 2048u, "Unable to get work from server occasions: %d", total_go);
  applog(4, s, 0);
  if ( !use_syslog && !opt_log_output && opt_log_level <= 3 )
  {
LABEL_x20134:
    if ( opt_log_level <= 3 )
    {
      goto LABEL_x20140;
    }

    goto LABEL_x1F976;
  }

LABEL_x1F93A:
  snprintf(s, 2048u, "Work items generated locally: %d", local_work);
  applog(4, s, 0);
  if ( !use_syslog && !opt_log_output && opt_log_level <= 3 )
  {
LABEL_x20140:
    if ( opt_log_level <= 3 )
    {
      goto LABEL_x2014C;
    }

    goto LABEL_x1F9B2;
  }

LABEL_x1F976:
  snprintf(s, 2048u, "Submitting work remotely delay occasions: %d", total_ro);
  applog(4, s, 0);
  if ( !use_syslog && !opt_log_output && opt_log_level <= 3 )
  {
LABEL_x2014C:
    if ( total_pools <= 1 )
    {
      goto LABEL_x200AC;
    }

    goto LABEL_x1F9E2;
  }

LABEL_x1F9B2:
  snprintf(s, 2048u, "New blocks detected on network: %d\n", new_blocks);
  applog(4, s, 0);
  if ( total_pools > 1 )
  {
LABEL_x1F9E2:
    for ( i = 0; total_pools > i; ++i )
    {
      v8 = *(_DWORD *)(pools + 4 * i);
      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(s, 2048u, "Pool: %s", *(const char **)(v8 + 164));
        applog(4, s, 0);
        v9 = *(_DWORD *)(v8 + 32);
        if ( !v9 )
        {
          goto LABEL_x1FD66;
        }

        if ( !use_syslog && !opt_log_output && opt_log_level <= 3 )
        {
          goto LABEL_x1FA50;
        }
      }
      else
      {
        v9 = *(_DWORD *)(v8 + 32);
        if ( !v9 )
        {
          goto LABEL_x1FD6C;
        }

        if ( opt_log_level <= 3 )
        {
          goto LABEL_x1FA50;
        }
      }

      v17 = "S";
      if ( v9 <= 1 )
      {
        v17 = &byte_609EC;
      }

      snprintf(s, 2048u, "SOLVED %d BLOCK%s!", v9, v17);
      applog(4, s, 0);

LABEL_x1FD66:
      if ( use_syslog )
      {
        goto LABEL_x1FD7A;
      }

LABEL_x1FD6C:
      if ( opt_log_output )
      {
LABEL_x1FD7A:
        snprintf(s, 2048u, " Share submissions: %lld", *(_QWORD *)(v8 + 8) + *(_QWORD *)(v8 + 16));
        applog(4, s, 0);
        if ( use_syslog || opt_log_output )
        {
          goto LABEL_x1FDBA;
        }

        goto LABEL_x1FA58;
      }

LABEL_x1FA50:
      if ( opt_log_level > 3 )
      {
        goto LABEL_x1FD7A;
      }

LABEL_x1FA58:
      if ( opt_log_level <= 3 )
      {
        goto LABEL_x1FA66;
      }

LABEL_x1FDBA:
      snprintf(s, 2048u, " Accepted shares: %lld", *(_QWORD *)(v8 + 8));
      applog(4, s, 0);
      if ( !use_syslog && !opt_log_output )
      {
LABEL_x1FA66:
        if ( opt_log_level <= 3 )
        {
          goto LABEL_x1FA74;
        }
      }

      snprintf(s, 2048u, " Rejected shares: %lld", *(_QWORD *)(v8 + 16));
      applog(4, s, 0);
      if ( use_syslog || opt_log_output )
      {
LABEL_x1FE22:
        snprintf(s, 2048u, " Accepted difficulty shares: %1.f", *(double *)(v8 + 72));
        applog(4, s, 0);
        if ( use_syslog || opt_log_output )
        {
          goto LABEL_x1FE56;
        }

        goto LABEL_x1FA82;
      }

LABEL_x1FA74:
      if ( opt_log_level > 3 )
      {
        goto LABEL_x1FE22;
      }

LABEL_x1FA82:
      if ( opt_log_level <= 3 )
      {
        v18 = *(_QWORD *)(v8 + 8);
        if ( v18 )
        {
          goto LABEL_x1FA9E;
        }

        goto LABEL_x1FE86;
      }

LABEL_x1FE56:
      snprintf(s, 2048u, " Rejected difficulty shares: %1.f", *(double *)(v8 + 80));
      applog(4, s, 0);
      v18 = *(_QWORD *)(v8 + 8);
      if ( v18 )
      {
        goto LABEL_x1FE96;
      }

LABEL_x1FE86:
      if ( *(_QWORD *)(v8 + 16) )
      {
        v18 = 0;

LABEL_x1FE96:
        if ( !use_syslog && !opt_log_output )
        {
LABEL_x1FA9E:
          if ( opt_log_level <= 3 )
          {
            goto LABEL_x1FAA6;
          }
        }

        snprintf(
          s,
          2048u,
          " Reject ratio: %.1f%%",
          (double)(100LL * *(_QWORD *)(v8 + 16)) / (double)(v18 + *(_QWORD *)(v8 + 16)));
        applog(4, s, 0);
      }

      if ( use_syslog || opt_log_output )
      {
LABEL_x1FF1C:
        snprintf(s, 2048u, " Items worked on: %d", *(_DWORD *)(v8 + 68));
        applog(4, s, 0);
        if ( use_syslog || opt_log_output )
        {
          goto LABEL_x1FF4C;
        }

        goto LABEL_x1FAAE;
      }

LABEL_x1FAA6:
      if ( opt_log_level > 3 )
      {
        goto LABEL_x1FF1C;
      }

LABEL_x1FAAE:
      if ( opt_log_level <= 3 )
      {
        goto LABEL_x1FABC;
      }

LABEL_x1FF4C:
      snprintf(s, 2048u, " Stale submissions discarded due to new blocks: %d", *(_DWORD *)(v8 + 120));
      applog(4, s, 0);
      if ( !use_syslog && !opt_log_output )
      {
LABEL_x1FABC:
        if ( opt_log_level <= 3 )
        {
          goto LABEL_x1FACA;
        }
      }

      snprintf(s, 2048u, " Unable to get work from server occasions: %d", *(_DWORD *)(v8 + 128));
      applog(4, s, 0);
      if ( use_syslog || opt_log_output )
      {
LABEL_x1FAD6:
        snprintf(s, 2048u, " Submitting work remotely delay occasions: %d\n", *(_DWORD *)(v8 + 132));
        applog(4, s, 0);
        continue;
      }

LABEL_x1FACA:
      if ( opt_log_level > 3 )
      {
        goto LABEL_x1FAD6;
      }
    }
  }

  if ( use_syslog || opt_log_output )
  {
    goto LABEL_x1FB18;
  }

LABEL_x200AC:
  if ( opt_log_level > 3 )
  {
LABEL_x1FB18:
    strcpy(s, "Summary of per device statistics:\n");
    applog(4, s, 0);
  }

  if ( total_devices > 0 )
  {
    v10 = 0;
    do
    {
      devices = get_devices(v10);
      v12 = *(_DWORD *)(devices + 4);
      ++v10;
      *(_DWORD *)(v12 + 20) = blank_get_statline_before;
      *(_DWORD *)(v12 + 24) = noop_get_statline;
      get_statline(v20, 255u, devices);
      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(s, 2048u, "%s", v20);
        applog(4, s, 0);
      }
    }
    while ( total_devices > v10 );
  }

  v13 = opt_shares;
  if ( !opt_shares )
  {
    goto LABEL_x1FC8A;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(s, 2048u, "Mined %.0f accepted shares of %d requested\n", total_diff_accepted, opt_shares);
    applog(4, s, 0);
    v14 = total_diff_accepted;
    v13 = opt_shares;
    v15 = (unsigned __int8)use_syslog;
    if ( (double)opt_shares <= total_diff_accepted )
    {
      goto LABEL_x1FC8E;
    }

    if ( use_syslog || opt_log_output )
    {
      goto LABEL_x1FC68;
    }
  }
  else
  {
    v14 = total_diff_accepted;
    if ( (double)opt_shares <= total_diff_accepted )
    {
LABEL_x1FC98:
      if ( opt_log_output )
      {
        goto LABEL_x1FCA0;
      }

LABEL_x2009A:
      if ( opt_log_level <= 3 )
      {
        goto LABEL_x1FCB0;
      }

      goto LABEL_x1FCA0;
    }
  }

  if ( opt_log_level <= 3 )
  {
    goto LABEL_x2009A;
  }

LABEL_x1FC68:
  snprintf(s, 2048u, "WARNING - Mined only %.0f shares of %d requested.", v14, v13);
  applog(4, s, 0);

LABEL_x1FC8A:
  v15 = (unsigned __int8)use_syslog;

LABEL_x1FC8E:
  if ( !v15 )
  {
    goto LABEL_x1FC98;
  }

LABEL_x1FCA0:
  strcpy(s, " ");
  applog(4, s, 0);

LABEL_x1FCB0:
  fflush((FILE *)stderr);
  return fflush((FILE *)stdout);
}
