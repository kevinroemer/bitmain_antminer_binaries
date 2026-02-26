bool __cdecl subscribe_extranonce(pool *pool)
{
  int v1; // r2
  ssize_t v2; // r0
  char tmp42[2048]; // [sp+14h] [bp+Ch] BYREF
  json_error_t err; // [sp+814h] [bp+80Ch] BYREF
  char s[8192]; // [sp+910h] [bp+908h] BYREF
  json_t *err_val; // [sp+2910h] [bp+2908h]
  json_t *res_val; // [sp+2914h] [bp+290Ch]
  char *sret; // [sp+2918h] [bp+2910h]
  char *ss; // [sp+291Ch] [bp+2914h]
  bool ret; // [sp+2923h] [bp+291Bh]
  json_t *val; // [sp+2924h] [bp+291Ch]

  val = nullptr;
  sret = nullptr;
  ret = 0;
  v1 = swork_id++;
  sprintf(s, "{\"id\": %d, \"method\": \"mining.extranonce.subscribe\", \"params\": []}", v1);
  v2 = strlen(s);
  if ( stratum_send(pool, s, v2) )
  {
    while ( 1 )
    {
      if ( !socket_full(pool, 2) )
      {
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          strcpy(tmp42, "Timed out waiting for response extranonce.subscribe");
          applog(7, tmp42, 0);
        }

        ret = 1;
        goto out;
      }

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
        snprintf(tmp42, 2048u, "Stratum extranonce subscribe for pool %d", pool->pool_no);
        applog(6, tmp42, 0);
      }

      goto out;
    }

    if ( err_val )
    {
      ss = _json_array_string(err_val, 1u);
      if ( !ss )
      {
        ss = (char *)json_string_value(err_val);
      }

      if ( ss && !strcmp(ss, "Method 'subscribe' not found for service 'mining.extranonce'") )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 5 )
        {
          snprintf(tmp42, 2048u, "Cannot subscribe to mining.extranonce for pool %d", pool->pool_no);
          applog(6, tmp42, 0);
        }

        ret = 1;

out:
        json_decref_1(val);
        return ret;
      }

      if ( ss && !strcmp(ss, "Unrecognized request provided") )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 5 )
        {
          snprintf(tmp42, 2048u, "Cannot subscribe to mining.extranonce for pool %d", pool->pool_no);
          applog(6, tmp42, 0);
        }

        ret = 1;
        goto out;
      }

      ss = json_dumps(err_val, 3u);
    }
    else
    {
      ss = strdup("(unknown reason)");
    }

    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(tmp42, 2048u, "Pool %d JSON extranonce subscribe failed: %s", pool->pool_no, ss);
      applog(6, tmp42, 0);
    }

    free(ss);
    goto out;
  }

  return ret;
}
