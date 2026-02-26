bool __cdecl parse_version_rolling_mask(pool *pool, char *sret)
{
  void *v2; // r0
  void *v3; // r0
  void *v4; // r0
  void *v5; // r0
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF
  json_error_t err; // [sp+810h] [bp+808h] BYREF
  json_t *value; // [sp+90Ch] [bp+904h]
  json_t *err_val; // [sp+910h] [bp+908h]
  json_t *res_val; // [sp+914h] [bp+90Ch]
  json_t *val; // [sp+918h] [bp+910h]
  char *mask; // [sp+91Ch] [bp+914h]
  const char *key; // [sp+920h] [bp+918h]
  bool ret; // [sp+927h] [bp+91Fh]

  ret = 0;
  mask = nullptr;
  val = nullptr;
  val = json_loads(sret, 0, &err);
  if ( val )
  {
    res_val = json_object_get(val, "result");
    err_val = json_object_get(val, "error");
    if ( res_val && res_val->type != JSON_NULL && (!err_val || err_val->type == JSON_NULL) )
    {
      v2 = json_object_iter(res_val);
      for ( key = json_object_iter_key(v2); key; key = json_object_iter_key(v4) )
      {
        v5 = json_object_key_to_iter(key);
        value = json_object_iter_value(v5);
        if ( !value )
        {
          break;
        }

        if ( !strcasecmp(key, "version-rolling") && strlen(key) == 15 )
        {
          if ( !value || value->type != JSON_TRUE )
          {
            pool->support_ab = 0;
            pool->version_num = 1;
            goto out;
          }

          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            snprintf(tmp42, 2048u, "POOL %d support ab mode!", pool->pool_no);
            applog(5, tmp42, 0);
          }
        }

        else if ( !strcasecmp(key, "version-rolling.mask") )
        {
          mask = (char *)json_string_value(value);
          process_version_mask(pool, mask);
        }

        else if ( use_syslog || opt_log_output || opt_log_level > 2 )
        {
          snprintf(tmp42, 2048u, "JSON-RPC unexpected mining.configure value: %s", key);
          applog(3, tmp42, 0);
        }

        v3 = json_object_key_to_iter(key);
        v4 = json_object_iter_next(res_val, v3);
      }

      ret = 1;
    }
  }

  else if ( use_syslog || opt_log_output || opt_log_level > 5 )
  {
    snprintf(tmp42, 2048u, "JSON decode failed(%d): %s", err.line, err.text);
    applog(6, tmp42, 0);
  }

out:
  json_decref(val);
  return ret;
}
