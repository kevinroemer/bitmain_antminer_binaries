bool __fastcall parse_method(pool *pool, char *s)
{
  const char *v2; // r5
  double v3; // d0
  json_t *v5; // r0
  json_t *v6; // r4
  json_t *v7; // r7
  json_t *v8; // r6
  json_t *v9; // r9
  char *v10; // r0
  size_t refcount; // r3
  size_t v12; // r3
  const char *v14; // r0
  const char *v15; // r6
  size_t v16; // r6
  json_t *v17; // r0
  bool v18; // cf
  size_t v19; // r1
  json_t *v20; // r0
  int v21; // r0
  ssize_t v22; // r0
  json_t *v23; // r0
  const char *v24; // r2
  int v25; // r3
  double next_diff; // d9
  char *v27; // r7
  int v28; // r3
  json_t *v29; // r0
  int v30; // r0
  json_t *v31; // r0
  const char *v32; // r0
  json_t *v33; // r0
  unsigned int v34; // r5
  const char *v35; // r2
  int v36; // r3
  size_t v37; // r3
  unsigned __int8 *nonce1bin; // r0
  unsigned __int8 *v39; // r0
  int v40; // r3
  int v41; // r3
  int *v42; // r0
  int *v43; // r0
  int *v44; // r0
  json_error_t err; // [sp+14h] [bp-20FCh] BYREF
  char tmp42[8192]; // [sp+110h] [bp-2000h] BYREF

  if ( !s )
  {
LABEL_x43DA:
    LOBYTE(v2) = 0;
    return (char)v2;
  }

  v5 = json_loads(s, 0, &err);
  v6 = v5;
  if ( !v5 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(tmp42, 2048u, "JSON decode failed(%d): %s", err.line, err.text);
      LOBYTE(v2) = 0;
      applog(6, tmp42, 0);
      return (char)v2;
    }

    goto LABEL_x43DA;
  }

  v7 = json_object_get(v5, "method");
  if ( !v7 )
  {
    goto LABEL_x4412;
  }

  v8 = json_object_get(v6, "error");
  v9 = json_object_get(v6, "params");
  if ( v8 && v8->type != JSON_NULL )
  {
    v2 = json_dumps(v8, 3u);
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(tmp42, 2048u, "JSON-RPC method decode failed: %s", v2);
      applog(6, tmp42, 0);
    }

    v10 = (char *)v2;
    LOBYTE(v2) = 0;
    free(v10);
    goto out_decref;
  }

  v14 = json_string_value(v7);
  v15 = v14;
  if ( !v14 )
  {
    goto LABEL_x4412;
  }

  if ( !strncasecmp(v14, "mining.multi_version", 20u) )
  {
    pool->support_vil = 1;
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      strcpy(tmp42, "Pool support multi version");
      applog(6, tmp42, 0);
    }

    v16 = 0;
    while ( 1 )
    {
      pool = (pool *)((char *)pool + 4);
      v18 = v16 >= json_array_size(v9);
      v19 = v16++;
      if ( v18 )
      {
        break;
      }

      v17 = json_array_get(v9, v19);
      pool->version_num = json_integer_value(v17);
    }

    goto out_decref;
  }

  if ( !strncasecmp(v15, "mining.notify", 13u) )
  {
    if ( parse_notify(pool, v9) )
    {
      LOBYTE(v2) = 1;
      pool->stratum_notify = 1;
    }
    else
    {
      pool->stratum_notify = 0;
      LOBYTE(v2) = 0;
    }

    goto out_decref;
  }

  v2 = (const char *)strncasecmp(v15, "mining.set_difficulty", 21u);
  if ( !v2 )
  {
    v23 = json_array_get(v9, 0);
    json_number_value(v23);
    if ( v3 == 0.0 )
    {
      goto out_decref;
    }

    if ( pthread_mutex_lock(&pool->data_lock.mutex) )
    {
      mutex_lock_0((pthread_mutex_t *)&_func___10836, (const char *)2096, v24, v25);
    }

    if ( pthread_rwlock_wrlock(&pool->data_lock.rwlock) )
    {
      v44 = _errno_location();
      snprintf(
        tmp42,
        2048u,
        "WTF WRLOCK ERROR ON LOCK! errno=%d in %s %s():%d",
        *v44,
        "util.c",
        (const char *)&_func___10836,
        2096);
      applog(3, tmp42, 1);
      quit(1);
    }

    next_diff = pool->next_diff;
    pool->next_diff = v3;
    if ( next_diff <= 0.0 )
    {
      next_diff = pool->sdiff;
      pool->sdiff = v3;
    }

    if ( pthread_rwlock_unlock(&pool->data_lock.rwlock) )
    {
      v42 = _errno_location();
      snprintf(
        tmp42,
        2048u,
        "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d",
        *v42,
        "util.c",
        (const char *)&_func___10836,
        2109);
      applog(3, tmp42, 1);
      quit(1);
    }

    if ( pthread_mutex_unlock(&pool->data_lock.mutex) )
    {
      v43 = _errno_location();
      snprintf(
        tmp42,
        2048u,
        "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d",
        *v43,
        "util.c",
        (const char *)&_func___10836,
        2109);
      applog(3, tmp42, 1);
      quit(1);
    }

    selective_yield();
    if ( v3 == next_diff )
    {
      if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        LOBYTE(v2) = 1;
        snprintf(tmp42, 2048u, "Pool %d difficulty set to %f", pool->pool_no, v3);
        applog(7, tmp42, 0);
        goto out_decref;
      }
    }

    else if ( v3 == (double)(int)v3 )
    {
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(tmp42, 2048u, "Pool %d difficulty changed to %d", pool->pool_no, (int)v3);

LABEL_x4688:
        LOBYTE(v2) = 1;
        applog(5, tmp42, 0);
        goto out_decref;
      }
    }

    else if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(tmp42, 2048u, "Pool %d difficulty changed to %.1f", pool->pool_no, v3);
      goto LABEL_x4688;
    }

    goto LABEL_x47FA;
  }

  if ( strncasecmp(v15, "mining.set_extranonce", 21u) )
  {
    if ( !strncasecmp(v15, "client.reconnect", 16u) )
    {
      LOBYTE(v2) = parse_reconnect(pool, v9);
      goto out_decref;
    }

    if ( !strncasecmp(v15, "client.get_version", 18u) )
    {
      if ( json_object_get(v6, "id") )
      {
        v29 = json_object_get(v6, "id");
        v30 = json_integer_value(v29);
        sprintf(tmp42, "{\"id\": %d, \"result\": \"bmminer/2.0.0\", \"error\": null}", v30);

LABEL_x4550:
        v22 = strlen(tmp42);
        LOBYTE(v2) = stratum_send(pool, tmp42, v22);
        goto out_decref;
      }

LABEL_x4412:
      LOBYTE(v2) = 0;
      goto out_decref;
    }

    if ( strncasecmp(v15, "client.show_message", 19u) )
    {
      if ( !strncasecmp(v15, "mining.ping", 11u) )
      {
        if ( use_syslog || opt_log_output || opt_log_level > 5 )
        {
          snprintf(tmp42, 2048u, "Pool %d ping", pool->pool_no);
          applog(6, tmp42, 0);
        }

        v2 = (const char *)json_object_get(v6, "id");
        if ( !v2 )
        {
          goto out_decref;
        }

        v20 = json_object_get(v6, "id");
        v21 = json_integer_value(v20);
        sprintf(tmp42, "{\"id\": %d, \"result\": \"pong\", \"error\": null}", v21);
        goto LABEL_x4550;
      }

      goto LABEL_x4412;
    }

    if ( !v9 )
    {
      goto LABEL_x4412;
    }

    if ( v9->type != JSON_ARRAY )
    {
      goto LABEL_x4412;
    }

    v31 = json_array_get(v9, 0);
    v32 = json_string_value(v31);
    if ( !v32 )
    {
      goto LABEL_x4412;
    }

    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(tmp42, 2048u, "Pool %d message: %s", pool->pool_no, v32);
      goto LABEL_x4688;
    }

    goto LABEL_x47FA;
  }

  v27 = json_array_string(v9, 0);
  if ( !valid_hex(v27, &_func___10836.__size[12], (const char *)2140, v28) )
  {
    if ( use_syslog || (LOBYTE(v2) = opt_log_output) != 0 || opt_log_level > 5 )
    {
      LOBYTE(v2) = 0;
      strcpy(tmp42, "Failed to get valid nonce1 in parse_extranonce");
      applog(6, tmp42, 0);
    }

    goto out_decref;
  }

  v33 = json_array_get(v9, 1u);
  v34 = json_integer_value(v33);
  if ( !v34 )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      strcpy(tmp42, "Failed to get valid n2size in parse_extranonce");
      applog(6, tmp42, 0);
    }

    LOBYTE(v2) = 0;
    free(v27);
    goto out_decref;
  }

  if ( pthread_mutex_lock(&pool->data_lock.mutex) )
  {
    mutex_lock_0((pthread_mutex_t *)(&_func___10836.__align + 3), (const char *)2152, v35, v36);
  }

  wr_lock(&pool->data_lock.rwlock, &_func___10836.__size[12], (const char *)2152, v36);
  free(pool->nonce1);
  pool->nonce1 = v27;
  v37 = strlen(v27) >> 1;
  nonce1bin = pool->nonce1bin;
  pool->n1_len = v37;
  free(nonce1bin);
  v39 = (unsigned __int8 *)cgcalloc(pool->n1_len, 1u, "util.c", &_func___10836.__size[12], 2157);
  pool->nonce1bin = v39;
  if ( !v39 )
  {
    snprintf(tmp42, 2048u, "Failed to calloc pool->nonce1bin in %s %s():%d", "util.c", &_func___10836.__size[12], 2159);
    applog(3, tmp42, 1);
    quit(1);
  }

  hex2bin(pool->nonce1bin, pool->nonce1, pool->n1_len);
  pool->n2size = v34;
  rw_unlock(&pool->data_lock.rwlock, &_func___10836.__size[12], (const char *)2162, v40);
  mutex_unlock_noyield_0(&pool->data_lock.mutex, &_func___10836.__size[12], (const char *)2162, v41);
  selective_yield();
  if ( !use_syslog && !opt_log_output && opt_log_level <= 4 )
  {
LABEL_x47FA:
    LOBYTE(v2) = 1;
    goto out_decref;
  }

  snprintf(tmp42, 2048u, "Pool %d extranonce change requested", pool->pool_no);
  LOBYTE(v2) = 1;
  applog(5, tmp42, 0);

out_decref:
  refcount = v6->refcount;
  if ( refcount != -1 )
  {
    v12 = refcount - 1;
    v6->refcount = v12;
    if ( !v12 )
    {
      json_delete(v6);
    }
  }

  return (char)v2;
}
