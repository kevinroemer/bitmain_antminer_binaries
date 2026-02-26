bool __cdecl initiate_stratum(pool *pool)
{
  int v1; // r2
  int v2; // r2
  ssize_t v3; // r0
  json_t *v4; // r0
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF
  json_error_t err; // [sp+810h] [bp+808h] BYREF
  char s[8192]; // [sp+90Ch] [bp+904h] BYREF
  int n2size; // [sp+290Ch] [bp+2904h]
  char *nonce1; // [sp+2910h] [bp+2908h]
  char *sessionid; // [sp+2914h] [bp+290Ch]
  json_t *err_val; // [sp+2918h] [bp+2910h]
  json_t *res_val; // [sp+291Ch] [bp+2914h]
  char *sret; // [sp+2920h] [bp+2918h]
  char *ss; // [sp+2924h] [bp+291Ch]
  json_t *val; // [sp+2928h] [bp+2920h]
  bool sockd; // [sp+292Ch] [bp+2924h]
  bool noresume; // [sp+292Dh] [bp+2925h]
  bool recvd; // [sp+292Eh] [bp+2926h]
  bool ret; // [sp+292Fh] [bp+2927h]

  ret = 0;
  recvd = 0;
  noresume = 0;
  sockd = 0;
  sret = nullptr;
  for ( val = nullptr; ; json_decref(val) )
  {
    cgsleep_us(100);
    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      strcpy(tmp42, "initiate_stratum");
      applog(5, tmp42, 0);
    }

    if ( !setup_stratum_socket(pool) )
    {
      sockd = 0;
    }
    else
    {
      sockd = 1;
      if ( recvd )
      {
        clear_sock(pool);
        v1 = swork_id++;
        sprintf(s, "{\"id\": %d, \"method\": \"mining.subscribe\", \"params\": []}", v1);
      }
      else
      {
        v2 = swork_id;
        if ( pool->sessionid )
        {
          ++swork_id;
          sprintf(
            s,
            "{\"id\": %d, \"method\": \"mining.subscribe\", \"params\": [\"cgminer/2.0.0\", \"%s\"]}",
            v2,
            pool->sessionid);
        }
        else
        {
          ++swork_id;
          sprintf(s, "{\"id\": %d, \"method\": \"mining.subscribe\", \"params\": [\"cgminer/2.0.0\"]}", v2);
        }
      }

      v3 = strlen(s);
      if ( _stratum_send(pool, s, v3) )
      {
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          strcpy(tmp42, "Failed to send s in initiate_stratum");
          applog(7, tmp42, 0);
        }
      }

      else if ( !socket_full(pool, 60) )
      {
        if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
        {
          strcpy(tmp42, "Timed out waiting for response in initiate_stratum");
          applog(7, tmp42, 0);
        }
      }
      else
      {
        sret = recv_line(pool);
        if ( sret )
        {
          recvd = 1;
          val = json_loads(sret, 0, &err);
          free(sret);
          if ( val )
          {
            res_val = json_object_get(val, "result");
            err_val = json_object_get(val, "error");
            if ( res_val && res_val->type != JSON_NULL && (!err_val || err_val->type == JSON_NULL) )
            {
              sessionid = get_sessionid(res_val);
              if ( !sessionid && opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
              {
                strcpy(tmp42, "Failed to get sessionid in initiate_stratum");
                applog(7, tmp42, 0);
              }

              nonce1 = json_array_string(res_val, 1u);
              if ( !valid_hex(nonce1, "util.c", "initiate_stratum", 3326) )
              {
                if ( use_syslog || opt_log_output || opt_log_level > 5 )
                {
                  strcpy(tmp42, "Failed to get valid nonce1 in initiate_stratum");
                  applog(6, tmp42, 0);
                }

                free(sessionid);
              }
              else
              {
                v4 = json_array_get(res_val, 2u);
                n2size = json_integer_value(v4);
                if ( n2size > 1 && n2size <= 16 )
                {
                  if ( sessionid )
                  {
                    if ( pool->sessionid )
                    {
                      if ( !strcmp(sessionid, pool->sessionid) && (use_syslog || opt_log_output || opt_log_level > 4) )
                      {
                        snprintf(
                          tmp42,
                          2048u,
                          "Pool %d successfully negotiated resume with the same session ID",
                          pool->pool_no);
                        applog(5, tmp42, 0);
                      }
                    }
                  }

                  cg_wlock_0(&pool->data_lock, "util.c", "initiate_stratum", 3347);
                  pool->sessionid = sessionid;
                  pool->nonce1 = nonce1;
                  pool->n1_len = strlen(nonce1) >> 1;
                  free(pool->nonce1bin);
                  pool->nonce1bin = (unsigned __int8 *)cgcalloc(pool->n1_len, 1u, "util.c", "initiate_stratum", 3354);
                  hex2bin(pool->nonce1bin, pool->nonce1, pool->n1_len);
                  pool->n2size = n2size;
                  cg_wunlock_0(&pool->data_lock, "util.c", "initiate_stratum", 3357);
                  if ( sessionid )
                  {
                    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
                    {
                      snprintf(tmp42, 2048u, "Pool %d stratum session id: %s", pool->pool_no, pool->sessionid);
                      applog(7, tmp42, 0);
                    }
                  }

                  ret = 1;
                }
                else
                {
                  if ( use_syslog || opt_log_output || opt_log_level > 5 )
                  {
                    strcpy(tmp42, "Failed to get valid n2size in initiate_stratum");
                    applog(6, tmp42, 0);
                  }

                  free(sessionid);
                  free(nonce1);
                }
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
                snprintf(tmp42, 2048u, "JSON-RPC decode failed: %s", ss);
                applog(6, tmp42, 0);
              }

              free(ss);
            }
          }

          else if ( use_syslog || opt_log_output || opt_log_level > 5 )
          {
            snprintf(tmp42, 2048u, "JSON decode failed(%d): %s", err.line, err.text);
            applog(6, tmp42, 0);
          }
        }
      }
    }

    if ( ret )
    {
      if ( !pool->stratum_url )
      {
        pool->stratum_url = pool->sockaddr_url;
      }

      pool->stratum_active = 1;
      LODWORD(pool->next_diff) = 0;
      HIDWORD(pool->next_diff) = 0;
      LODWORD(pool->sdiff) = 0;
      HIDWORD(pool->sdiff) = 1072693248;
      if ( opt_protocol && opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
      {
        snprintf(
          tmp42,
          2048u,
          "Pool %d confirmed mining.subscribe with extranonce1 %s extran2size %d",
          pool->pool_no,
          pool->nonce1,
          pool->n2size);
        applog(7, tmp42, 0);
      }

      goto LABEL_x4B64;
    }

    if ( !recvd || noresume )
    {
      break;
    }

    cg_wlock_0(&pool->data_lock, "util.c", "initiate_stratum", 3385);
    free(pool->sessionid);
    free(pool->nonce1);
    pool->nonce1 = nullptr;
    pool->sessionid = pool->nonce1;
    cg_wunlock_0(&pool->data_lock, "util.c", "initiate_stratum", 3389);
    if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
    {
      strcpy(tmp42, "Failed to resume stratum, trying afresh");
      applog(7, tmp42, 0);
    }

    noresume = 1;
  }

  if ( opt_debug && (use_syslog || opt_log_output || opt_log_level > 6) )
  {
    strcpy(tmp42, "Initiate stratum failed");
    applog(7, tmp42, 0);
  }

  if ( sockd )
  {
    suspend_stratum(pool);
  }

LABEL_x4B64:
  json_decref(val);
  return ret;
}
