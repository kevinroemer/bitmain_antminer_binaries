bool __fastcall auth_stratum(pool *pool)
{
  char *rpc_pass; // r4
  int v3; // r2
  char *rpc_user; // r3
  ssize_t v5; // r0
  char *v6; // r4
  bool v7; // r4
  json_t *v9; // r7
  json_t *v10; // r8
  json_t *v11; // r0
  char *v12; // r4
  char *v13; // r0
  size_t refcount; // r3
  size_t v15; // r3
  char *v16; // r0
  int v17; // r2
  ssize_t v18; // r0
  int v19; // r2
  ssize_t v20; // r0
  json_error_t err; // [sp+Ch] [bp-28FCh] BYREF
  char tmp42[2048]; // [sp+108h] [bp-2800h] BYREF
  char s[8192]; // [sp+908h] [bp-2000h] BYREF

  rpc_pass = pool->rpc_pass;
  v3 = swork_id;
  rpc_user = pool->rpc_user;
  ++swork_id;
  sprintf(s, "{\"id\": %d, \"method\": \"mining.authorize\", \"params\": [\"%s\", \"%s\"]}", v3, rpc_user, rpc_pass);
  v5 = strlen(s);
  if ( stratum_send(pool, s, v5) )
  {
    while ( 1 )
    {
      v6 = recv_line(pool);
      if ( !v6 )
      {
        return 0;
      }

      if ( !parse_method(pool, v6) )
      {
        break;
      }

      free(v6);
    }

    v9 = json_loads(v6, 0, &err);
    free(v6);
    v10 = json_object_get(v9, "result");
    v11 = json_object_get(v9, "error");
    v12 = (char *)v11;
    if ( !v10 || v10->type == JSON_FALSE )
    {
      if ( !v11 )
      {
        v16 = (char *)malloc(17u);
        if ( v16 )
        {
          v12 = v16;
          strcpy(v16, "(unknown reason)");
        }

        goto LABEL_xAF2;
      }
    }

    else if ( !v11 || v11->type == JSON_NULL )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 5 )
      {
        snprintf(tmp42, 2048u, "Stratum authorisation success for pool %d", pool->pool_no);
        applog(6, tmp42, 0);
      }

      pool->probed = 1;
      successful_connect = 1;
      if ( opt_suggest_diff )
      {
        v19 = swork_id++;
        sprintf(s, "{\"id\": %d, \"method\": \"mining.suggest_difficulty\", \"params\": [%d]}", v19, opt_suggest_diff);
        v20 = strlen(s);
        stratum_send(pool, s, v20);
      }

      v7 = 1;
      if ( opt_multi_version )
      {
        v17 = swork_id;
        v7 = 1;
        ++swork_id;
        sprintf(s, "{\"id\": %d, \"method\": \"mining.multi_version\", \"params\": [%d]}", v17, opt_multi_version);
        v18 = strlen(s);
        stratum_send(pool, s, v18);
      }

      goto out;
    }

    v12 = json_dumps(v11, 3u);

LABEL_xAF2:
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(tmp42, 2048u, "pool %d JSON stratum auth failed: %s", pool->pool_no, v12);
      applog(6, tmp42, 0);
    }

    v13 = v12;
    v7 = 0;
    free(v13);
    suspend_stratum(pool);

out:
    if ( v9 )
    {
      refcount = v9->refcount;
      if ( refcount != -1 )
      {
        v15 = refcount - 1;
        v9->refcount = v15;
        if ( !v15 )
        {
          json_delete(v9);
        }
      }
    }

    return v7;
  }

  return 0;
}
