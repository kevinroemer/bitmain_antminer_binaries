bool __fastcall pool_active(pool *pool, bool pinging)
{
  _BOOL4 v3; // r7
  char *stratum_url; // r0
  char *rpc_url; // r5
  _BOOL4 v7; // r2
  _BOOL4 has_gbt; // r2
  _BOOL4 v9; // r3
  const char *v10; // r1
  size_t v11; // r2
  timeval tv_getwork; // [sp+8h] [bp-810h] BYREF
  timeval tv_getwork_reply; // [sp+10h] [bp-808h] BYREF
  char tmp42[2048]; // [sp+18h] [bp-800h] BYREF

  v3 = pinging;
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

  if ( pool->has_stratum )
  {
    goto LABEL_xB78;
  }

  if ( !curly )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 2 )
    {
      strcpy(tmp42, "CURL initialisation failed");
      applog(3, tmp42, 0);
      return 0;
    }

    return 0;
  }

  if ( pool->probed )
  {
    goto LABEL_xA22;
  }

  if ( !opt_debug )
  {
    pool->probed = 0;
    goto LABEL_xA22;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 6 )
  {
    strcpy(tmp42, "Probing for GBT support");
    applog(7, tmp42, 0);
    has_gbt = pool->has_gbt;
    v9 = opt_debug;
    pool->probed = 0;
    if ( !has_gbt )
    {
      if ( !pool->gbt_solo )
      {
        if ( !v9 )
        {
          goto LABEL_xA22;
        }

        goto LABEL_xC90;
      }

      if ( !v9 )
      {
        goto LABEL_xA22;
      }

      goto LABEL_xC68;
    }

    if ( !v9 )
    {
      goto LABEL_xA22;
    }

LABEL_xBEE:
    if ( use_syslog || opt_log_output || opt_log_level > 6 )
    {
      strcpy(tmp42, "GBT coinbase + append support found, switching to GBT protocol");
      applog(7, tmp42, 0);
    }

    goto LABEL_xA22;
  }

  v7 = pool->has_gbt;
  pool->probed = 0;
  if ( v7 )
  {
    goto LABEL_xBEE;
  }

  if ( !pool->gbt_solo )
  {
LABEL_xC90:
    if ( use_syslog || opt_log_output )
    {
      v10 = "No GBT coinbase + append support found, pool unusable if it has no stratum";
      v11 = 75;
    }
    else
    {
      if ( opt_log_level <= 6 )
      {
        goto LABEL_xA22;
      }

      v10 = "No GBT coinbase + append support found, pool unusable if it has no stratum";
      v11 = 75;
    }

    goto LABEL_xC7A;
  }

LABEL_xC68:
  if ( use_syslog || opt_log_output || opt_log_level > 6 )
  {
    v10 = "GBT coinbase without append found, switching to GBT solo protocol";
    v11 = 66;

LABEL_xC7A:
    memcpy(tmp42, v10, v11);
    applog(7, tmp42, 0);
  }

LABEL_xA22:
  cgtime(&tv_getwork);
  cgtime(&tv_getwork_reply);
  stratum_url = pool->stratum_url;
  if ( !stratum_url )
  {
    goto LABEL_97;
  }

  if ( opt_fix_protocol )
  {
    goto LABEL_97;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 5 )
  {
    snprintf(tmp42, 2048u, "Testing pool %d stratum %s", pool->pool_no, pool->stratum_url);
    applog(6, tmp42, 0);
    stratum_url = pool->stratum_url;
  }

  if ( !extract_sockaddr(stratum_url, &pool->sockaddr_url, &pool->stratum_port) || !initiate_stratum(pool) )
  {
LABEL_97:
    if ( pool->has_stratum || pool->gbt_solo || pool->has_gbt )
    {
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(tmp42, 2048u, "FAILED to retrieve work from pool %u %s", pool->pool_no, pool->rpc_url);
        applog(7, tmp42, 0);
      }

      if ( v3 || pool->idle || !use_syslog && !opt_log_output && opt_log_level <= 3 )
      {
        return 0;
      }

      snprintf(tmp42, 2048u, "Pool %u slow/down or URL or credentials invalid", pool->pool_no);
    }
    else
    {
      if ( !use_syslog && !opt_log_output && opt_log_level <= 3 )
      {
        return 0;
      }

      snprintf(
        tmp42,
        2048u,
        "No Stratum, GBT or Solo support in pool %d %s unable to use",
        pool->pool_no,
        pool->rpc_url);
    }

    applog(4, tmp42, 0);
    return 0;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    rpc_url = pool->rpc_url;
    snprintf(tmp42, 2048u, "Switching pool %d %s to %s", pool->pool_no, rpc_url, pool->stratum_url);
    applog(5, tmp42, 0);
  }

  if ( !pool->rpc_url )
  {
    pool->rpc_url = _strdup(pool->stratum_url);
  }

  pool->has_stratum = 1;

LABEL_xB78:
  if ( pool_tset(pool, &pool->stratum_init) )
  {
    return pool->stratum_active;
  }

  if ( initiate_stratum(pool) && (!pool->extranonce_subscribe || subscribe_extranonce(pool)) && auth_stratum(pool) )
  {
    have_longpoll = 1;
    if ( pthread_create(&pool->stratum_sthread, nullptr, stratum_sthread, pool) )
    {
      strcpy(tmp42, "Failed to create stratum sthread");
      applog(3, tmp42, 1);
      quit(1);
    }

    if ( pthread_create(&pool->stratum_rthread, nullptr, stratum_rthread, pool) )
    {
      strcpy(tmp42, "Failed to create stratum rthread");
      applog(3, tmp42, 1);
      quit(1);
    }

    return 1;
  }
  else
  {
    pool_tclear(pool, &pool->stratum_init);
    return 0;
  }
}
