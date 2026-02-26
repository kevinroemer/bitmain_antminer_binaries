bool __fastcall subscribe_extranonce(pool *pool)
{
  int v2; // r2
  ssize_t v3; // r0
  char *v4; // r4
  bool v5; // r4
  json_t *v7; // r6
  json_t *v8; // r7
  json_t *v9; // r0
  char *v10; // r4
  const char *v11; // r7
  char *v12; // r0
  size_t refcount; // r3
  size_t v14; // r3
  char *v15; // r0
  json_error_t err; // [sp+Ch] [bp-2900h] BYREF
  char tmp42[2048]; // [sp+108h] [bp-2804h] BYREF
  char s[8196]; // [sp+908h] [bp-2004h] BYREF

  v2 = swork_id++;
  sprintf(s, "{\"id\": %d, \"method\": \"mining.extranonce.subscribe\", \"params\": []}", v2);
  v3 = strlen(s);
  if ( !stratum_send(pool, s, v3) )
  {
    return 0;
  }

  while ( 1 )
  {
    if ( !socket_full(pool, 2) )
    {
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        strcpy(tmp42, "Timed out waiting for response extranonce.subscribe");
        applog(7, tmp42, 0);
      }

      return 1;
    }

    v4 = recv_line(pool);
    if ( !v4 )
    {
      return 0;
    }

    if ( !parse_method(pool, v4) )
    {
      break;
    }

    free(v4);
  }

  v7 = json_loads(v4, 0, &err);
  free(v4);
  v8 = json_object_get(v7, "result");
  v9 = json_object_get(v7, "error");
  v10 = (char *)v9;
  if ( !v8 || v8->type == JSON_FALSE )
  {
    if ( !v9 )
    {
      v15 = (char *)malloc(17u);
      if ( v15 )
      {
        v10 = v15;
        strcpy(v15, "(unknown reason)");
      }

      goto LABEL_xD50;
    }

    goto LABEL_xD20;
  }

  if ( v9 && v9->type != JSON_NULL )
  {
LABEL_xD20:
    v11 = _json_array_string(v9, 1u);
    if ( !v11 && (v11 = json_string_value((const json_t *)v10)) == nullptr
      || strcmp(v11, "Method 'subscribe' not found for service 'mining.extranonce'")
      && strcmp(v11, "Unrecognized request provided") )
    {
      v10 = json_dumps((const json_t *)v10, 3u);

LABEL_xD50:
      if ( use_syslog || opt_log_output || opt_log_level > 5 )
      {
        snprintf(tmp42, 2048u, "Pool %d JSON extranonce subscribe failed: %s", pool->pool_no, v10);
        applog(6, tmp42, 0);
      }

      v12 = v10;
      v5 = 0;
      free(v12);
      goto out;
    }

    if ( !use_syslog && !opt_log_output && opt_log_level <= 5 )
    {
      goto LABEL_xE02;
    }

    snprintf(tmp42, 2048u, "Cannot subscribe to mining.extranonce for pool %d", pool->pool_no);

LABEL_xDBA:
    v5 = 1;
    applog(6, tmp42, 0);
    goto out;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 5 )
  {
    snprintf(tmp42, 2048u, "Stratum extranonce subscribe for pool %d", pool->pool_no);
    goto LABEL_xDBA;
  }

LABEL_xE02:
  v5 = 1;

out:
  if ( v7 )
  {
    refcount = v7->refcount;
    if ( refcount != -1 )
    {
      v14 = refcount - 1;
      v7->refcount = v14;
      if ( !v14 )
      {
        json_delete(v7);
      }
    }
  }

  return v5;
}
