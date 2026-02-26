bool __cdecl parse_method(pool *pool, char *s)
{
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF
  json_error_t err; // [sp+810h] [bp+808h] BYREF
  char *buf; // [sp+90Ch] [bp+904h]
  json_t *params; // [sp+910h] [bp+908h]
  json_t *err_val; // [sp+914h] [bp+90Ch]
  json_t *method; // [sp+918h] [bp+910h]
  json_t *val; // [sp+91Ch] [bp+914h]
  char *ss; // [sp+920h] [bp+918h]
  bool ret; // [sp+927h] [bp+91Fh]

  val = nullptr;
  ret = 0;
  if ( s )
  {
    val = json_loads(s, 0, &err);
    if ( val )
    {
      method = json_object_get(val, "method");
      if ( method )
      {
        err_val = json_object_get(val, "error");
        params = json_object_get(val, "params");
        if ( !err_val || err_val->type == JSON_NULL )
        {
          buf = (char *)json_string_value(method);
          if ( buf )
          {
            if ( !strncasecmp(buf, "mining.multi_version", 20u) )
            {
              pool->support_ab = 1;
              if ( use_syslog || opt_log_output || opt_log_level > 5 )
              {
                strcpy(tmp42, "Pool support multi version");
                applog(6, tmp42, 0);
              }

              ret = parse_version(pool, params);
            }

            else if ( !strncasecmp(buf, "mining.notify", 13u) )
            {
              if ( parse_notify(pool, params) )
              {
                ret = 1;
                pool->stratum_notify = 1;
              }
              else
              {
                ret = 0;
                pool->stratum_notify = 0;
              }
            }

            else if ( !strncasecmp(buf, "mining.set_version_mask", 23u) )
            {
              if ( parse_version_mask(pool, params) )
              {
                ret = 1;
                pool->stratum_notify = 1;
              }
              else
              {
                ret = 0;
                pool->stratum_notify = 0;
              }
            }

            else if ( !strncasecmp(buf, "mining.set_difficulty", 21u) )
            {
              ret = parse_diff(pool, params);
            }

            else if ( !strncasecmp(buf, "mining.set_extranonce", 21u) )
            {
              ret = parse_extranonce(pool, params);
            }

            else if ( !strncasecmp(buf, "client.reconnect", 16u) )
            {
              ret = parse_reconnect(pool, params);
            }

            else if ( !strncasecmp(buf, "client.get_version", 18u) )
            {
              ret = send_version(pool, val);
            }

            else if ( !strncasecmp(buf, "client.show_message", 19u) )
            {
              ret = show_message(pool, params);
            }

            else if ( !strncasecmp(buf, "mining.ping", 11u) )
            {
              if ( use_syslog || opt_log_output || opt_log_level > 5 )
              {
                snprintf(tmp42, 2048u, "Pool %d ping", pool->pool_no);
                applog(6, tmp42, 0);
              }

              ret = send_pong(pool, val);
            }
          }
        }
        else
        {
          ss = json_dumps(err_val, 3u);
          if ( use_syslog || opt_log_output || opt_log_level > 5 )
          {
            snprintf(tmp42, 2048u, "JSON-RPC method decode failed: %s", ss);
            applog(6, tmp42, 0);
          }

          free(ss);
        }
      }

      json_decref(val);
    }

    else if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      snprintf(tmp42, 2048u, "JSON decode failed(%d): %s", err.line, err.text);
      applog(6, tmp42, 0);
    }
  }

  return ret;
}
