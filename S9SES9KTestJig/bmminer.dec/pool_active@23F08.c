bool __cdecl pool_active(pool *pool, bool pinging)
{
  bool v2; // r3
  char *v4; // r3
  size_t v5; // r4
  const char *v6; // r3
  char tmp42[2048]; // [sp+14h] [bp+Ch] BYREF
  work *work; // [sp+814h] [bp+80Ch] BYREF
  timeval tv_getwork_reply; // [sp+818h] [bp+810h] BYREF
  timeval tv_getwork; // [sp+820h] [bp+818h] BYREF
  size_t siz; // [sp+828h] [bp+820h]
  char *copy_start; // [sp+82Ch] [bp+824h]
  char *hdr_path; // [sp+830h] [bp+828h]
  bool rc; // [sp+837h] [bp+82Fh]
  CURL *curl; // [sp+844h] [bp+83Ch]
  bool ret_0; // [sp+84Ah] [bp+842h]
  json_t *val; // [sp+850h] [bp+848h]
  bool need_slash; // [sp+857h] [bp+84Fh]
  bool ret; // [sp+867h] [bp+85Fh]

  val = nullptr;
  ret = 0;
  if ( pool->has_gbt )
  {
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      snprintf(tmp42, 2048u, "Retrieving block template from pool %s", pool->rpc_url);
      applog(7, tmp42, 0);
    }
  }

  else if ( use_syslog || opt_log_output || opt_log_level > 5 )
  {
    snprintf(tmp42, 2048u, "Testing pool %s", pool->rpc_url);
    applog(6, tmp42, 0);
  }

  while ( 1 )
  {
    if ( pool->has_stratum )
    {
      if ( pool_tset(pool, &pool->stratum_init) )
      {
        return pool->stratum_active;
      }

      v2 = initiate_stratum(pool) && (!pool->extranonce_subscribe || subscribe_extranonce(pool)) && auth_stratum(pool);
      ret_0 = v2;
      if ( v2 )
      {
        init_stratum_threads(pool);
      }
      else
      {
        pool_tclear(pool, &pool->stratum_init);
      }

      return ret_0;
    }

    curl = curly;
    if ( !curly )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 2 )
      {
        strcpy(tmp42, "CURL initialisation failed");
        applog(3, tmp42, 0);
      }

      return 0;
    }

    if ( !pool->probed )
    {
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        strcpy(tmp42, "Probing for GBT support");
        applog(7, tmp42, 0);
      }

      val = nullptr;
      pool->probed = 0;
      if ( pool->has_gbt )
      {
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          strcpy(tmp42, "GBT coinbase + append support found, switching to GBT protocol");
          applog(7, tmp42, 0);
        }
      }

      else if ( pool->gbt_solo )
      {
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          strcpy(tmp42, "GBT coinbase without append found, switching to GBT solo protocol");
          applog(7, tmp42, 0);
        }
      }

      else if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        strcpy(tmp42, "No GBT coinbase + append support found, pool unusable if it has no stratum");
        applog(7, tmp42, 0);
      }
    }

    cgtime(&tv_getwork);
    val = nullptr;
    cgtime(&tv_getwork_reply);
    if ( !pool->stratum_url || opt_fix_protocol || !stratum_works(pool) )
    {
      break;
    }

    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(tmp42, 2048u, "Switching pool %d %s to %s", pool->pool_no, pool->rpc_url, pool->stratum_url);
      applog(5, tmp42, 0);
    }

    if ( !pool->rpc_url )
    {
      pool->rpc_url = strdup(pool->stratum_url);
    }

    pool->has_stratum = 1;
  }

  if ( !pool->has_stratum && !pool->gbt_solo && !pool->has_gbt )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 3 )
    {
      snprintf(
        tmp42,
        2048u,
        "No Stratum, GBT or Solo support in pool %d %s unable to use",
        pool->pool_no,
        pool->rpc_url);
      applog(4, tmp42, 0);
    }

    return 0;
  }
  else
  {
    if ( val )
    {
      work = make_work();
      rc = 0;
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(
          tmp42,
          2048u,
          "Successfully retrieved but FAILED to decipher work from pool %u %s",
          pool->pool_no,
          pool->rpc_url);
        applog(7, tmp42, 0);
      }

      free_work(&work, "cgminer.c", "pool_active", 7977);
      if ( !pool->lp_url )
      {
        if ( pool->hdr_path )
        {
          need_slash = 0;
          hdr_path = pool->hdr_path;
          if ( strstr(hdr_path, "://") )
          {
            pool->lp_url = hdr_path;
            hdr_path = nullptr;
          }
          else
          {
            if ( *hdr_path == 47 )
            {
              v4 = hdr_path + 1;
            }
            else
            {
              v4 = hdr_path;
            }

            copy_start = v4;
            if ( pool->rpc_url[strlen(pool->rpc_url) - 1] != 47 )
            {
              need_slash = 1;
            }

            v5 = strlen(pool->rpc_url);
            siz = v5 + strlen(copy_start) + 2;
            pool->lp_url = (char *)cgmalloc(siz, "cgminer.c", "pool_active", 8010);
            if ( need_slash )
            {
              v6 = (const char *)&word_734FC;
            }
            else
            {
              v6 = &byte_71100;
            }

            snprintf(pool->lp_url, siz, "%s%s%s", pool->rpc_url, v6, copy_start);
          }
        }
        else
        {
          pool->lp_url = nullptr;
        }

        pool_start_lp(pool);
      }
    }
    else
    {
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(tmp42, 2048u, "FAILED to retrieve work from pool %u %s", pool->pool_no, pool->rpc_url);
        applog(7, tmp42, 0);
      }

      if ( !pinging && !pool->idle && (use_syslog || opt_log_output || opt_log_level > 3) )
      {
        snprintf(tmp42, 2048u, "Pool %u slow/down or URL or credentials invalid", pool->pool_no);
        applog(4, tmp42, 0);
      }
    }

    if ( val )
    {
      json_decref_0(val);
    }

    return ret;
  }
}
