void __fastcall poolstatus(io_data *io_data, int c, char *param, bool isjson, char group)
{
  _BOOL4 v5; // r7
  int v6; // r3
  api_data *v7; // r10
  api_data *v8; // r0
  api_data *v9; // r0
  api_data *v10; // r0
  double diff_rejected; // d6
  double v12; // d7
  double v13; // d7
  api_data *v14; // r0
  double diff_stale; // d6
  double v16; // d7
  double v17; // d7
  api_data *v18; // r0
  bool v19; // r3
  pool *v21; // r4
  pool_enable enabled; // r3
  char *v23; // r11
  time_t v24; // r0
  int v25; // r3
  api_data *v26; // r0
  api_data *v27; // r0
  api_data *v28; // r0
  api_data *v29; // r0
  api_data *v30; // r0
  api_data *v31; // r0
  api_data *v32; // r0
  api_data *v33; // r0
  api_data *v34; // r0
  api_data *v35; // r0
  api_data *v36; // r0
  api_data *v37; // r0
  api_data *v38; // r0
  api_data *v39; // r0
  api_data *v40; // r0
  api_data *v41; // r0
  api_data *v42; // r0
  api_data *v43; // r6
  const char *v44; // r0
  api_data *v45; // r0
  api_data *v46; // r0
  api_data *v47; // r0
  api_data *v48; // r0
  api_data *v49; // r0
  api_data *v50; // r0
  api_data *v51; // r0
  api_data *v52; // r0
  const char *v53; // r1
  const char *v54; // r2
  api_data *v55; // r0
  char *status; // [sp+8h] [bp-12Ch]
  _BOOL4 io_open; // [sp+14h] [bp-120h]
  int i; // [sp+1Ch] [bp-118h] BYREF
  double v60; // [sp+20h] [bp-114h] BYREF
  double v61; // [sp+28h] [bp-10Ch] BYREF
  char lasttime[256]; // [sp+30h] [bp-104h] BYREF

  v5 = isjson;
  memset(lasttime, 0, sizeof(lasttime));
  if ( total_pools )
  {
    message(io_data, 7, 0, nullptr, v5);
    io_open = v5 && io_add(io_data, ",\"POOLS\":[");
    v6 = 0;
    i = 0;
    if ( total_pools > 0 )
    {
      v7 = nullptr;
      do
      {
        v21 = pools[v6];
        if ( !v21->removed )
        {
          enabled = v21->enabled;
          if ( enabled == pool_enable::POOL_ENABLED )
          {
            v54 = "Alive";
            if ( v21->idle )
            {
              v54 = "Dead";
            }

            status = (char *)v54;
          }

          else if ( enabled )
          {
            v53 = "Rejecting";
            if ( enabled != pool_enable::POOL_REJECTING )
            {
              v53 = "Unknown";
            }

            status = (char *)v53;
          }
          else
          {
            status = "Disabled";
          }

          if ( v21->hdr_path )
          {
            v23 = "Y";
          }
          else
          {
            v23 = "N";
          }

          if ( v21->last_share_time > 0 )
          {
            v24 = time(nullptr);
            v25 = (v24 - v21->last_share_time) & ~((v24 - v21->last_share_time) >> 31);
            sprintf(lasttime, "%d:%02d:%02d", v25 / 3600, v25 % 3600 / 60, v25 % 3600 % 60);
          }
          else
          {
            strcpy(lasttime, "0");
          }

          v26 = api_add_int(v7, "POOL", &i, 0);
          v27 = api_add_escape(v26, (char *)"URL", v21->rpc_url, 0);
          v28 = api_add_string(v27, "Status", status, 0);
          v29 = api_add_int(v28, "Priority", &v21->prio, 0);
          v30 = api_add_int(v29, "Quota", &v21->quota, 0);
          v31 = api_add_string(v30, "Long Poll", v23, 0);
          v32 = api_add_uint(v31, "Getworks", &v21->getwork_requested, 0);
          v33 = api_add_int64(v32, "Accepted", &v21->accepted, 0);
          v34 = api_add_int64(v33, "Rejected", &v21->rejected, 0);
          v35 = api_add_uint(v34, "Discarded", &v21->discarded_work, 0);
          v36 = api_add_uint(v35, "Stale", &v21->stale_shares, 0);
          v37 = api_add_uint(v36, "Get Failures", &v21->getfail_occasions, 0);
          v38 = api_add_uint(v37, "Remote Failures", &v21->remotefail_occasions, 0);
          v39 = api_add_escape(v38, "User", v21->rpc_user, 0);
          v40 = api_add_string(v39, "Last Share Time", lasttime, 0);
          v41 = api_add_string(v40, "Diff", v21->diff, 0);
          v42 = api_add_int64(v41, "Diff1 Shares", &v21->diff1, 0);
          v43 = v42;
          if ( v21->rpc_proxy )
          {
            v44 = proxytype(v21->rpc_proxytype);
            v45 = api_add_const(v43, "Proxy Type", v44, 0);
            v46 = api_add_escape(v45, "Proxy", v21->rpc_proxy, 0);
          }
          else
          {
            v55 = api_add_const(v42, "Proxy Type", &byte_46BB8, 0);
            v46 = api_add_const(v55, "Proxy", &byte_46BB8, 0);
          }

          v47 = api_add_diff(v46, "Difficulty Accepted", &v21->diff_accepted, 0);
          v48 = api_add_diff(v47, "Difficulty Rejected", &v21->diff_rejected, 0);
          v49 = api_add_diff(v48, "Difficulty Stale", &v21->diff_stale, 0);
          v50 = api_add_diff(v49, "Last Share Difficulty", &v21->last_share_diff, 0);
          v51 = api_add_bool(v50, "Has Stratum", &v21->has_stratum, 0);
          v52 = api_add_bool(v51, "Stratum Active", &v21->stratum_active, 0);
          if ( v21->stratum_active )
          {
            v8 = api_add_escape(v52, "Stratum URL", v21->stratum_url, 0);
          }
          else
          {
            v8 = api_add_const(v52, "Stratum URL", &byte_46BB8, 0);
          }

          v9 = api_add_bool(v8, "Has GBT", &v21->has_gbt, 0);
          v10 = api_add_uint64(v9, "Best Share", &v21->best_diff, 1);
          diff_rejected = v21->diff_rejected;
          v12 = diff_rejected + v21->diff_accepted + v21->diff_stale;
          if ( v12 == 0.0 )
          {
            v13 = 0.0;
          }
          else
          {
            v13 = diff_rejected / v12;
          }

          v60 = v13;
          v14 = api_add_percent(v10, "Pool Rejected%", &v60, 0);
          diff_stale = v21->diff_stale;
          v16 = v21->diff_accepted + v21->diff_rejected + diff_stale;
          if ( v16 == 0.0 )
          {
            v17 = 0.0;
          }
          else
          {
            v17 = diff_stale / v16;
          }

          v61 = v17;
          v18 = api_add_percent(v14, "Pool Stale%", &v61, 0);
          v19 = v5;
          if ( v5 )
          {
            v19 = i > 0;
          }

          v7 = print_data(io_data, v18, v5, v19);
        }

        v6 = i + 1;
      }
      while ( total_pools > ++i );
    }

    if ( io_open )
    {
      io_data->close = 1;
    }
  }
  else
  {
    message(io_data, 8, 0, nullptr, v5);
  }
}
