void print_summary()
{
  int v0; // r3
  int v1; // r5
  int v2; // r4
  int v3; // r7
  double v4; // d10
  double v5; // d9
  int v6; // r11
  pool *v7; // r7
  int solved; // r4
  _BOOL4 v9; // r2
  int64_t v10; // r2
  int v11; // r11
  int v12; // r0
  cgpu_info *devices; // r0
  device_drv *drv; // r3
  int v15; // r2
  double v16; // d7
  _BOOL4 v17; // r3
  int v18; // r3
  const char *v19; // r4
  int accepted; // kr04_4
  char buf[256]; // [sp+20h] [bp-904h] BYREF
  char tmp42[2052]; // [sp+120h] [bp-804h] BYREF

  v0 = total_tv_end.tv_sec - total_tv_start.tv_sec;
  if ( total_tv_end.tv_usec - total_tv_start.tv_usec < 0 )
  {
    --v0;
  }

  v1 = v0 / 3600;
  v2 = v0 % 60;
  v3 = v0 % 3600 / 60;
  v4 = (double)total_accepted / total_secs * 60.0;
  v5 = (double)total_diff1 / total_secs * 60.0;
  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    strcpy(tmp42, "\nSummary of runtime statistics:\n");
    applog(4, tmp42, 0);
    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      snprintf(tmp42, 2048u, "Started at %s", datestamp);
      applog(4, tmp42, 0);
    }

    if ( total_pools != 1 )
    {
      goto LABEL_x3938;
    }
  }

  else if ( total_pools != 1 )
  {
LABEL_x3938:
    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      snprintf(tmp42, 2048u, "Runtime: %d hrs : %d mins : %d secs", v1, v3, v2);
      applog(4, tmp42, 0);
      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42, 2048u, "Average hashrate: %.1f Mhash/s", total_mhashes_done / total_secs);
        applog(4, tmp42, 0);
        if ( use_syslog || opt_log_output || opt_log_level > 3 )
        {
          snprintf(tmp42, 2048u, "Solved blocks: %d", found_blocks);
          applog(4, tmp42, 0);
          if ( use_syslog || opt_log_output || opt_log_level > 3 )
          {
            snprintf(tmp42, 2048u, "Best share difficulty: %s", best_share);
            applog(4, tmp42, 0);
            if ( use_syslog || opt_log_output || opt_log_level > 3 )
            {
              snprintf(tmp42, 2048u, "Share submissions: %lld", total_rejected + total_accepted);
              applog(4, tmp42, 0);
              if ( use_syslog || opt_log_output || opt_log_level > 3 )
              {
                snprintf(tmp42, 2048u, "Accepted shares: %lld", total_accepted);
                applog(4, tmp42, 0);
                if ( use_syslog || opt_log_output || opt_log_level > 3 )
                {
                  snprintf(tmp42, 2048u, "Rejected shares: %lld", total_rejected);
                  applog(4, tmp42, 0);
                  if ( use_syslog || opt_log_output || opt_log_level > 3 )
                  {
                    snprintf(tmp42, 2048u, "Accepted difficulty shares: %1.f", total_diff_accepted);
                    applog(4, tmp42, 0);
                    if ( use_syslog || opt_log_output || opt_log_level > 3 )
                    {
                      snprintf(tmp42, 2048u, "Rejected difficulty shares: %1.f", total_diff_rejected);
                      applog(4, tmp42, 0);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }

    goto LABEL_x3AEA;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "Pool: %s", (*pools)->rpc_url);
    applog(4, tmp42, 0);
    goto LABEL_x3938;
  }

LABEL_x3AEA:
  if ( !total_accepted && !total_rejected )
  {
    goto LABEL_x3BC4;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(
      tmp42,
      2048u,
      "Reject ratio: %.1f%%",
      (double)(100 * total_rejected) / (double)(total_accepted + total_rejected));
    applog(4, tmp42, 0);

LABEL_x3BC4:
    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      snprintf(tmp42, 2048u, "Hardware errors: %d", hw_errors);
      applog(4, tmp42, 0);
      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42, 2048u, "Utility (accepted shares / min): %.2f/min", v4);
        applog(4, tmp42, 0);
        if ( use_syslog || opt_log_output || opt_log_level > 3 )
        {
          snprintf(tmp42, 2048u, "Work Utility (diff1 shares solved / min): %.2f/min\n", v5);
          applog(4, tmp42, 0);
          if ( use_syslog || opt_log_output || opt_log_level > 3 )
          {
            snprintf(tmp42, 2048u, "Stale submissions discarded due to new blocks: %lld", total_stale);
            applog(4, tmp42, 0);
            if ( use_syslog || opt_log_output || opt_log_level > 3 )
            {
              snprintf(tmp42, 2048u, "Unable to get work from server occasions: %d", total_go);
              applog(4, tmp42, 0);
              if ( use_syslog || opt_log_output || opt_log_level > 3 )
              {
                snprintf(tmp42, 2048u, "Work items generated locally: %d", local_work);
                applog(4, tmp42, 0);
                if ( use_syslog || opt_log_output || opt_log_level > 3 )
                {
                  snprintf(tmp42, 2048u, "Submitting work remotely delay occasions: %d", total_ro);
                  applog(4, tmp42, 0);
                  if ( use_syslog || opt_log_output || opt_log_level > 3 )
                  {
                    snprintf(tmp42, 2048u, "New blocks detected on network: %d\n", new_blocks);
                    applog(4, tmp42, 0);
                  }
                }
              }
            }
          }
        }
      }
    }
  }

  if ( total_pools > 1 )
  {
    v6 = 0;
    while ( 1 )
    {
      v7 = pools[v6];
      if ( !use_syslog && !opt_log_output && opt_log_level <= 3 )
      {
        break;
      }

      snprintf(tmp42, 2048u, "Pool: %s", v7->rpc_url);
      applog(4, tmp42, 0);
      solved = v7->solved;
      v9 = use_syslog;
      if ( !solved )
      {
        goto LABEL_x410A;
      }

      if ( !use_syslog )
      {
        goto LABEL_x3DE0;
      }

LABEL_x40E0:
      v18 = solved;
      if ( solved > 1 )
      {
        v19 = "S";
      }
      else
      {
        v19 = &byte_46BB8;
      }

      snprintf(tmp42, 2048u, "SOLVED %d BLOCK%s!", v18, v19);
      applog(4, tmp42, 0);
      v9 = use_syslog;

LABEL_x410A:
      if ( v9 )
      {
        goto LABEL_x4116;
      }

LABEL_x410E:
      if ( opt_log_output || opt_log_level > 3 )
      {
LABEL_x4116:
        accepted = v7->accepted;
        snprintf(tmp42, 2048u, " Share submissions: %lld", v7->accepted + v7->rejected);
        applog(4, tmp42, 0);
        if ( use_syslog || opt_log_output || opt_log_level > 3 )
        {
          snprintf(tmp42, 2048u, " Accepted shares: %lld", v7->accepted);
          applog(4, tmp42, 0);
          if ( use_syslog || opt_log_output || opt_log_level > 3 )
          {
            snprintf(tmp42, 2048u, " Rejected shares: %lld", v7->rejected);
            applog(4, tmp42, 0);
            if ( use_syslog || opt_log_output || opt_log_level > 3 )
            {
              snprintf(tmp42, 2048u, " Accepted difficulty shares: %1.f", v7->diff_accepted);
              applog(4, tmp42, 0);
              if ( use_syslog || opt_log_output || opt_log_level > 3 )
              {
                snprintf(tmp42, 2048u, " Rejected difficulty shares: %1.f", v7->diff_rejected);
                applog(4, tmp42, 0);
              }
            }
          }
        }
      }

LABEL_x3DF2:
      v10 = v7->accepted;
      if ( v10 || v7->rejected )
      {
        if ( !use_syslog && !opt_log_output && opt_log_level <= 3 )
        {
          goto LABEL_x3F0E;
        }

        snprintf(tmp42, 2048u, " Reject ratio: %.1f%%", (double)(100 * v7->rejected) / (double)(v10 + v7->rejected));
        applog(4, tmp42, 0);
      }

      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42, 2048u, " Items worked on: %d", v7->works);
        applog(4, tmp42, 0);
        if ( use_syslog || opt_log_output || opt_log_level > 3 )
        {
          snprintf(tmp42, 2048u, " Stale submissions discarded due to new blocks: %d", v7->stale_shares);
          applog(4, tmp42, 0);
          if ( use_syslog || opt_log_output || opt_log_level > 3 )
          {
            snprintf(tmp42, 2048u, " Unable to get work from server occasions: %d", v7->getfail_occasions);
            applog(4, tmp42, 0);
            if ( use_syslog || opt_log_output || opt_log_level > 3 )
            {
              snprintf(tmp42, 2048u, " Submitting work remotely delay occasions: %d\n", v7->remotefail_occasions);
              applog(4, tmp42, 0);
            }
          }
        }
      }

LABEL_x3F0E:
      if ( total_pools <= ++v6 )
      {
        goto LABEL_x3F22;
      }
    }

    solved = v7->solved;
    if ( !solved )
    {
      goto LABEL_x410E;
    }

LABEL_x3DE0:
    if ( !opt_log_output && opt_log_level <= 3 )
    {
      goto LABEL_x3DF2;
    }

    goto LABEL_x40E0;
  }

LABEL_x3F22:
  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    strcpy(tmp42, "Summary of per device statistics:\n");
    applog(4, tmp42, 0);
  }

  if ( total_devices > 0 )
  {
    v11 = 0;
    do
    {
      v12 = v11++;
      devices = get_devices(v12);
      drv = devices->drv;
      drv->get_statline_before = blank_get_statline_before;
      drv->get_statline = noop_get_statline;
      get_statline(buf, 255u, devices);
      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42, 2048u, "%s", buf);
        applog(4, tmp42, 0);
      }
    }
    while ( total_devices > v11 );
  }

  v15 = opt_shares;
  if ( !opt_shares )
  {
    goto LABEL_x4056;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "Mined %.0f accepted shares of %d requested\n", total_diff_accepted, opt_shares);
    applog(4, tmp42, 0);
    v16 = total_diff_accepted;
    v17 = use_syslog;
    v15 = opt_shares;
    if ( (double)opt_shares <= total_diff_accepted )
    {
      goto LABEL_x405A;
    }

    if ( use_syslog )
    {
      goto LABEL_x403A;
    }
  }
  else
  {
    v16 = total_diff_accepted;
    if ( (double)opt_shares <= total_diff_accepted )
    {
LABEL_x405E:
      if ( !opt_log_output && opt_log_level <= 3 )
      {
        goto LABEL_x4076;
      }

LABEL_x4066:
      strcpy(tmp42, " ");
      applog(4, tmp42, 0);
      goto LABEL_x4076;
    }
  }

  if ( opt_log_output || opt_log_level > 3 )
  {
LABEL_x403A:
    snprintf(tmp42, 2048u, "WARNING - Mined only %.0f shares of %d requested.", v16, v15);
    applog(4, tmp42, 0);

LABEL_x4056:
    v17 = use_syslog;

LABEL_x405A:
    if ( v17 )
    {
      goto LABEL_x4066;
    }

    goto LABEL_x405E;
  }

LABEL_x4076:
  fflush((FILE *)stderr);
  fflush((FILE *)stdout);
}
