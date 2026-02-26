bool __cdecl parse_extranonce(pool *pool, json_t *val)
{
  json_t *v3; // r0
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF
  int n2size; // [sp+810h] [bp+808h]
  char *nonce1; // [sp+814h] [bp+80Ch]

  nonce1 = json_array_string(val, 0);
  if ( !valid_hex(nonce1, "util.c", "parse_extranonce", 2305) )
  {
    if ( use_syslog || opt_log_output || opt_log_level > 5 )
    {
      strcpy(tmp42, "Failed to get valid nonce1 in parse_extranonce");
      applog(6, tmp42, 0);
    }

    return 0;
  }
  else
  {
    v3 = json_array_get(val, 1u);
    n2size = json_integer_value(v3);
    if ( n2size )
    {
      cg_wlock_0(&pool->data_lock, "util.c", "parse_extranonce", 2318);
      free(pool->nonce1);
      pool->nonce1 = nonce1;
      pool->n1_len = strlen(nonce1) >> 1;
      free(pool->nonce1bin);
      pool->nonce1bin = (unsigned __int8 *)cgcalloc(pool->n1_len, 1u, "util.c", "parse_extranonce", 2323);
      if ( !pool->nonce1bin )
      {
        snprintf(tmp42, 2048u, "Failed to calloc pool->nonce1bin in %s %s():%d", "util.c", "parse_extranonce", 2325);
        applog(3, tmp42, 1);
        quit(1);
      }

      hex2bin(pool->nonce1bin, pool->nonce1, pool->n1_len);
      pool->n2size = n2size;
      cg_wunlock_0(&pool->data_lock, "util.c", "parse_extranonce", 2328);
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(tmp42, 2048u, "Pool %d extranonce change requested", pool->pool_no);
        applog(5, tmp42, 0);
      }

      opt_work_update = 1;
      return 1;
    }
    else
    {
      if ( use_syslog || opt_log_output || opt_log_level > 5 )
      {
        strcpy(tmp42, "Failed to get valid n2size in parse_extranonce");
        applog(6, tmp42, 0);
      }

      free(nonce1);
      return 0;
    }
  }
}
