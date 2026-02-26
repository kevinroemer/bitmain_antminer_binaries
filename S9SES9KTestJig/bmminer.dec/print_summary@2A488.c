void print_summary()
{
  const char *v0; // r3
  int64_t rejected; // r2
  int v2; // r1
  __int64 v3; // r2
  char tmp42[2048]; // [sp+10h] [bp+0h] BYREF
  timeval diff; // [sp+810h] [bp+800h]
  cgpu_info *cgpu; // [sp+818h] [bp+808h]
  pool *pool; // [sp+81Ch] [bp+80Ch]
  double displayed_hashes; // [sp+820h] [bp+810h]
  double work_util; // [sp+828h] [bp+818h]
  double utility; // [sp+830h] [bp+820h]
  int secs; // [sp+838h] [bp+828h]
  int mins; // [sp+83Ch] [bp+82Ch]
  int hours; // [sp+840h] [bp+830h]
  int i; // [sp+844h] [bp+834h]

  diff.tv_sec = total_tv_end.tv_sec - total_tv_start.tv_sec;
  diff.tv_usec = total_tv_end.tv_usec - total_tv_start.tv_usec;
  if ( total_tv_end.tv_usec - total_tv_start.tv_usec < 0 )
  {
    --diff.tv_sec;
    diff.tv_usec += 1000000;
  }

  hours = diff.tv_sec / 3600;
  mins = diff.tv_sec % 3600 / 60;
  secs = diff.tv_sec % 60;
  utility = (double)total_accepted / total_secs * 60.0;
  work_util = (double)total_diff1 / total_secs * 60.0;
  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    strcpy(tmp42, "\nSummary of runtime statistics:\n");
    applog(4, tmp42, 0);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "Started at %s", datestamp);
    applog(4, tmp42, 0);
  }

  if ( total_pools == 1 && (use_syslog || opt_log_output || opt_log_level > 3) )
  {
    snprintf(tmp42, 2048u, "Pool: %s", (*pools)->rpc_url);
    applog(4, tmp42, 0);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "Runtime: %d hrs : %d mins : %d secs", hours, mins, secs);
    applog(4, tmp42, 0);
  }

  displayed_hashes = total_mhashes_done / total_secs;
  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "Average hashrate: %.1f Mhash/s", displayed_hashes);
    applog(4, tmp42, 0);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "Solved blocks: %d", found_blocks);
    applog(4, tmp42, 0);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "Best share difficulty: %s", best_share);
    applog(4, tmp42, 0);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "Share submissions: %lld", total_rejected + total_accepted);
    applog(4, tmp42, 0);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "Accepted shares: %lld", total_accepted);
    applog(4, tmp42, 0);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "Rejected shares: %lld", total_rejected);
    applog(4, tmp42, 0);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "Accepted difficulty shares: %1.f", total_diff_accepted);
    applog(4, tmp42, 0);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "Rejected difficulty shares: %1.f", total_diff_rejected);
    applog(4, tmp42, 0);
  }

  if ( (total_accepted || total_rejected) && (use_syslog || opt_log_output || opt_log_level > 3) )
  {
    snprintf(
      tmp42,
      2048u,
      "Reject ratio: %.1f%%",
      (double)(100 * total_rejected) / (double)(total_rejected + total_accepted));
    applog(4, tmp42, 0);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "Hardware errors: %d", hw_errors);
    applog(4, tmp42, 0);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "Utility (accepted shares / min): %.2f/min", utility);
    applog(4, tmp42, 0);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "Work Utility (diff1 shares solved / min): %.2f/min\n", work_util);
    applog(4, tmp42, 0);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "Stale submissions discarded due to new blocks: %lld", total_stale);
    applog(4, tmp42, 0);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "Unable to get work from server occasions: %d", total_go);
    applog(4, tmp42, 0);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "Work items generated locally: %d", local_work);
    applog(4, tmp42, 0);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "Submitting work remotely delay occasions: %d", total_ro);
    applog(4, tmp42, 0);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    snprintf(tmp42, 2048u, "New blocks detected on network: %d\n", new_blocks);
    applog(4, tmp42, 0);
  }

  if ( total_pools > 1 )
  {
    for ( i = 0; i < total_pools; ++i )
    {
      pool = pools[i];
      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42, 2048u, "Pool: %s", pool->rpc_url);
        applog(4, tmp42, 0);
      }

      if ( pool->solved )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 3 )
        {
          if ( pool->solved <= 1 )
          {
            v0 = &byte_71100;
          }
          else
          {
            v0 = "S";
          }

          snprintf(tmp42, 2048u, "SOLVED %d BLOCK%s!", pool->solved, v0);
          applog(4, tmp42, 0);
        }
      }

      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42, 2048u, " Share submissions: %lld", pool->rejected + pool->accepted);
        applog(4, tmp42, 0);
      }

      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42, 2048u, " Accepted shares: %lld", pool->accepted);
        applog(4, tmp42, 0);
      }

      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42, 2048u, " Rejected shares: %lld", pool->rejected);
        applog(4, tmp42, 0);
      }

      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42, 2048u, " Accepted difficulty shares: %1.f", pool->diff_accepted);
        applog(4, tmp42, 0);
      }

      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42, 2048u, " Rejected difficulty shares: %1.f", pool->diff_rejected);
        applog(4, tmp42, 0);
      }

      if ( (pool->accepted || pool->rejected) && (use_syslog || opt_log_output || opt_log_level > 3) )
      {
        rejected = pool->rejected;
        v2 = 100 * HIDWORD(rejected);
        v3 = 100LL * (unsigned int)rejected;
        HIDWORD(v3) += v2;
        snprintf(tmp42, 2048u, " Reject ratio: %.1f%%", (double)v3 / (double)(pool->rejected + pool->accepted));
        applog(4, tmp42, 0);
      }

      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42, 2048u, " Items worked on: %d", pool->works);
        applog(4, tmp42, 0);
      }

      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42, 2048u, " Stale submissions discarded due to new blocks: %d", pool->stale_shares);
        applog(4, tmp42, 0);
      }

      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42, 2048u, " Unable to get work from server occasions: %d", pool->getfail_occasions);
        applog(4, tmp42, 0);
      }

      if ( use_syslog || opt_log_output || opt_log_level > 3 )
      {
        snprintf(tmp42, 2048u, " Submitting work remotely delay occasions: %d\n", pool->remotefail_occasions);
        applog(4, tmp42, 0);
      }
    }
  }

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    strcpy(tmp42, "Summary of per device statistics:\n");
    applog(4, tmp42, 0);
  }

  for ( i = 0; i < total_devices; ++i )
  {
    cgpu = get_devices(i);
    cgpu->drv->get_statline_before = (void (*)(char *, size_t, cgpu_info *))blank_get_statline_before;
    cgpu->drv->get_statline = (void (*)(char *, size_t, cgpu_info *))noop_get_statline;
    log_print_status(cgpu);
  }

  if ( opt_shares )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      snprintf(tmp42, 2048u, "Mined %.0f accepted shares of %d requested\n", total_diff_accepted, opt_shares);
      applog(4, tmp42, 0);
    }

    if ( (double)opt_shares > total_diff_accepted && (use_syslog || opt_log_output || opt_log_level > 3) )
    {
      snprintf(tmp42, 2048u, "WARNING - Mined only %.0f shares of %d requested.", total_diff_accepted, opt_shares);
      applog(4, tmp42, 0);
    }
  }

  if ( use_syslog || opt_log_output || opt_log_level > 3 )
  {
    strcpy(tmp42, " ");
    applog(4, tmp42, 0);
  }

  fflush((FILE *)stderr);
  fflush((FILE *)stdout);
}
