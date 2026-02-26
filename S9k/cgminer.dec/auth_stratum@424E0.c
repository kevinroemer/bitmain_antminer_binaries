bool __cdecl auth_stratum(pool *pool)
{
  int v1; // r2
  ssize_t v2; // r0
  int v4; // r2
  ssize_t v5; // r0
  int v6; // r4
  uint32_t v7; // r0
  ssize_t v8; // r0
  char tmp42[2048]; // [sp+14h] [bp+Ch] BYREF
  json_error_t err; // [sp+814h] [bp+80Ch] BYREF
  char s[8192]; // [sp+910h] [bp+908h] BYREF
  json_t *err_val; // [sp+2910h] [bp+2908h]
  json_t *res_val; // [sp+2914h] [bp+290Ch]
  char *sret; // [sp+2918h] [bp+2910h]
  json_t *val; // [sp+291Ch] [bp+2914h]
  char *ss; // [sp+2920h] [bp+2918h]
  bool ret; // [sp+2927h] [bp+291Fh]

  val = nullptr;
  sret = nullptr;
  ret = 0;
  v1 = swork_id++;
  sprintf(
    s,
    "{\"id\": %d, \"method\": \"mining.authorize\", \"params\": [\"%s\", \"%s\"]}",
    v1,
    pool->rpc_user,
    pool->rpc_pass);
  v2 = strlen(s);
  if ( !stratum_send(pool, s, v2) )
  {
    return ret;
  }

  while ( 1 )
  {
    sret = recv_line(pool);
    if ( !sret )
    {
      return ret;
    }

    if ( !parse_method(pool, sret) )
    {
      break;
    }

    free(sret);
  }

  val = json_loads(sret, 0, &err);
  free(sret);
  res_val = json_object_get(val, "result");
  err_val = json_object_get(val, "error");
  if ( res_val && res_val->type != JSON_FALSE && (!err_val || err_val->type == JSON_NULL) )
  {
    ret = 1;
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(tmp42, 2048u, "Stratum authorisation success for pool %d", pool->pool_no);
      applog(6, tmp42, 0);
    }

    pool->probed = 1;
    successful_connect = 1;
    if ( opt_suggest_diff )
    {
      v4 = swork_id++;
      sprintf(s, "{\"id\": %d, \"method\": \"mining.suggest_difficulty\", \"params\": [%d]}", v4, opt_suggest_diff);
      v5 = strlen(s);
      stratum_send(pool, s, v5);
    }

    if ( opt_bitmain_ab )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        strcpy(tmp42, "LOW POWER MODE!");
        applog(5, tmp42, 0);
      }

      v6 = swork_id++;
      v7 = swab32_0(49152u);
      sprintf(
        s,
        "{\"id\":%d, \"method\":\"mining.configure\", \"params\":[[\"version-rolling\"],{\"version-rolling.mask\":\"%08x\""
        ",\"version-rolling.min-bit-count\":%d}]}",
        v6,
        v7,
        2);
      v8 = strlen(s);
      stratum_send(pool, s, v8);
      pool->version_num = 1;
    }
  }
  else
  {
    if ( err_val )
    {
      ss = json_dumps(err_val, 3u);
    }
    else
    {
      ss = strdup("(unknown reason)");
    }

    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(tmp42, 2048u, "pool %d JSON stratum auth failed: %s", pool->pool_no, ss);
      applog(6, tmp42, 0);
    }

    free(ss);
    suspend_stratum(pool);
  }

  json_decref(val);
  return ret;
}
