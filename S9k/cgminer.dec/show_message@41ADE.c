bool __cdecl show_message(pool *pool, json_t *val)
{
  json_t *v3; // r0
  char tmp42[2048]; // [sp+14h] [bp+Ch] BYREF
  char *msg; // [sp+814h] [bp+80Ch]

  if ( !val || val->type != JSON_ARRAY )
  {
    return 0;
  }

  v3 = json_array_get(val, 0);
  msg = (char *)json_string_value(v3);
  if ( !msg )
  {
    return 0;
  }

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(tmp42, 2048u, "Pool %d message: %s", pool->pool_no, msg);
    applog(5, tmp42, 0);
  }

  return 1;
}
