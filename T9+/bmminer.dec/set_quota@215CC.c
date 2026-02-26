char *__fastcall set_quota(char *arg)
{
  char *v2; // r5
  size_t v3; // r0
  size_t v4; // r7
  size_t v5; // r0
  size_t v6; // r5
  int v7; // r6
  pool *v9; // r7
  char tmp42[2052]; // [sp+8h] [bp-804h] BYREF

  v2 = strchr(arg, 59);
  if ( !v2 )
  {
    return "No semicolon separated quota;URL pair found";
  }

  v3 = strlen(arg);
  *v2 = 0;
  v4 = v3;
  v5 = strlen(arg);
  v6 = v5;
  if ( !v5 )
  {
    return "No parameter for quota found";
  }

  if ( (int)(~v5 + v4) <= 0 )
  {
    return "No parameter for URL found";
  }

  v7 = strtol(arg, nullptr, 10);
  if ( v7 < 0 )
  {
    return "Invalid negative parameter for quota set";
  }

  v9 = add_url();
  setup_url(v9, &arg[v6 + 1]);
  v9->quota = v7;
  if ( use_syslog || opt_log_output || opt_log_level > 5 )
  {
    snprintf(tmp42, 2048u, "Setting pool %d to quota %d", v9->pool_no, v7);
    applog(6, tmp42, 0);
  }

  adjust_quota_gcd();
  return nullptr;
}
