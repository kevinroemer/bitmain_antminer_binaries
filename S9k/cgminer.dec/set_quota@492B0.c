char *__cdecl set_quota(char *arg)
{
  char tmp42[2048]; // [sp+10h] [bp+8h] BYREF
  pool *pool; // [sp+810h] [bp+808h]
  char *url; // [sp+814h] [bp+80Ch]
  int quota; // [sp+818h] [bp+810h]
  int qlen; // [sp+81Ch] [bp+814h]
  int len; // [sp+820h] [bp+818h]
  char *semicolon; // [sp+824h] [bp+81Ch]

  semicolon = strchr(arg, 59);
  if ( !semicolon )
  {
    return "No semicolon separated quota;URL pair found";
  }

  len = strlen(arg);
  *semicolon = 0;
  qlen = strlen(arg);
  if ( !qlen )
  {
    return "No parameter for quota found";
  }

  len -= qlen + 1;
  if ( len <= 0 )
  {
    return "No parameter for URL found";
  }

  quota = atoi(arg);
  if ( quota < 0 )
  {
    return "Invalid negative parameter for quota set";
  }

  url = &arg[qlen + 1];
  pool = add_url();
  setup_url(pool, url);
  pool->quota = quota;
  if ( use_syslog || opt_log_output || opt_log_level > 5 )
  {
    snprintf(tmp42, 2048u, "Setting pool %d to quota %d", pool->pool_no, pool->quota);
    applog(6, tmp42, 0);
  }

  adjust_quota_gcd();
  return nullptr;
}
