void __cdecl poolstatus(io_data *io_data, int c, char *param, bool isjson, char group)
{
  pool_enable enabled; // r3
  const char *v6; // r0
  double v7; // d7
  double v8; // d7
  bool v9; // r3
  double stalep; // [sp+18h] [bp+10h] BYREF
  double rejp; // [sp+20h] [bp+18h] BYREF
  char lasttime[256]; // [sp+28h] [bp+20h] BYREF
  int i; // [sp+128h] [bp+120h] BYREF
  pool *pool; // [sp+12Ch] [bp+124h]
  int second; // [sp+130h] [bp+128h]
  int minute; // [sp+134h] [bp+12Ch]
  int hour; // [sp+138h] [bp+130h]
  int timediff; // [sp+13Ch] [bp+134h]
  char *lp; // [sp+140h] [bp+138h]
  char *status; // [sp+144h] [bp+13Ch]
  bool io_open; // [sp+14Bh] [bp+143h]
  api_data *root; // [sp+14Ch] [bp+144h]

  root = nullptr;
  io_open = 0;
  hour = 0;
  minute = 0;
  second = 0;
  memset(lasttime, 0, sizeof(lasttime));
  timediff = 0;
  if ( total_pools )
  {
    message(io_data, 7, 0, nullptr, isjson);
    if ( isjson )
    {
      io_open = io_add(io_data, ",\"POOLS\":[");
    }

    for ( i = 0; i < total_pools; ++i )
    {
      pool = pools[i];
      if ( !pool->removed )
      {
        enabled = pool->enabled;
        if ( enabled == pool_enable::POOL_ENABLED )
        {
          if ( pool->idle )
          {
            status = (char *)DEAD;
          }
          else
          {
            status = (char *)ALIVE;
          }
        }

        else if ( enabled )
        {
          if ( enabled == pool_enable::POOL_REJECTING )
          {
            status = (char *)REJECTING;
          }
          else
          {
            status = (char *)UNKNOWN;
          }
        }
        else
        {
          status = (char *)DISABLED;
        }

        if ( pool->hdr_path )
        {
          lp = (char *)YES;
        }
        else
        {
          lp = (char *)NO;
        }

        if ( pool->last_share_time > 0 )
        {
          timediff = time(nullptr) - pool->last_share_time;
          if ( timediff < 0 )
          {
            timediff = 0;
          }

          hour = timediff / 3600;
          minute = timediff % 3600 / 60;
          second = timediff % 3600 % 60;
          sprintf(lasttime, "%d:%02d:%02d", timediff / 3600, minute, second);
        }
        else
        {
          strcpy(lasttime, "0");
        }

        root = api_add_int(root, "POOL", &i, 0);
        root = api_add_escape(root, "URL", pool->rpc_url, 0);
        root = api_add_string(root, "Status", status, 0);
        root = api_add_int(root, "Priority", &pool->prio, 0);
        root = api_add_int(root, "Quota", &pool->quota, 0);
        root = api_add_string(root, "Long Poll", lp, 0);
        root = api_add_uint(root, "Getworks", &pool->getwork_requested, 0);
        root = api_add_int64(root, "Accepted", &pool->accepted, 0);
        root = api_add_int64(root, "Rejected", &pool->rejected, 0);
        root = api_add_uint(root, "Discarded", &pool->discarded_work, 0);
        root = api_add_uint(root, "Stale", &pool->stale_shares, 0);
        root = api_add_uint(root, "Get Failures", &pool->getfail_occasions, 0);
        root = api_add_uint(root, "Remote Failures", &pool->remotefail_occasions, 0);
        root = api_add_escape(root, "User", pool->rpc_user, 0);
        root = api_add_string(root, "Last Share Time", lasttime, 0);
        root = api_add_string(root, "Diff", pool->diff, 0);
        root = api_add_int64(root, "Diff1 Shares", &pool->diff1, 0);
        if ( pool->rpc_proxy )
        {
          v6 = proxytype(pool->rpc_proxytype);
          root = api_add_const(root, "Proxy Type", v6, 0);
          root = api_add_escape(root, "Proxy", pool->rpc_proxy, 0);
        }
        else
        {
          root = api_add_const(root, "Proxy Type", BLANK, 0);
          root = api_add_const(root, "Proxy", BLANK, 0);
        }

        root = api_add_diff(root, "Difficulty Accepted", &pool->diff_accepted, 0);
        root = api_add_diff(root, "Difficulty Rejected", &pool->diff_rejected, 0);
        root = api_add_diff(root, "Difficulty Stale", &pool->diff_stale, 0);
        root = api_add_diff(root, "Last Share Difficulty", &pool->last_share_diff, 0);
        root = api_add_bool(root, "Has Stratum", &pool->has_stratum, 0);
        root = api_add_bool(root, "Stratum Active", &pool->stratum_active, 0);
        if ( pool->stratum_active )
        {
          root = api_add_escape(root, "Stratum URL", pool->stratum_url, 0);
        }
        else
        {
          root = api_add_const(root, "Stratum URL", BLANK, 0);
        }

        root = api_add_bool(root, "Has GBT", &pool->has_gbt, 0);
        root = api_add_uint64(root, "Best Share", &pool->best_diff, 1);
        if ( pool->diff_accepted + pool->diff_rejected + pool->diff_stale == 0.0 )
        {
          v7 = 0.0;
        }
        else
        {
          v7 = pool->diff_rejected / (pool->diff_accepted + pool->diff_rejected + pool->diff_stale);
        }

        rejp = v7;
        root = api_add_percent(root, "Pool Rejected%", &rejp, 0);
        if ( pool->diff_accepted + pool->diff_rejected + pool->diff_stale == 0.0 )
        {
          v8 = 0.0;
        }
        else
        {
          v8 = pool->diff_stale / (pool->diff_accepted + pool->diff_rejected + pool->diff_stale);
        }

        stalep = v8;
        root = api_add_percent(root, "Pool Stale%", &stalep, 0);
        v9 = isjson && i > 0;
        root = print_data(io_data, root, isjson, v9);
      }
    }

    if ( isjson && io_open )
    {
      io_close(io_data);
    }
  }
  else
  {
    message(io_data, 8, 0, nullptr, isjson);
  }
}
