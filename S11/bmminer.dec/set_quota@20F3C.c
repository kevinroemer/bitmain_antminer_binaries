const char *__fastcall set_quota(const char *a1)
{
  char *v2; // r0
  char *v3; // r4
  size_t v4; // r0
  size_t v5; // r6
  size_t v6; // r0
  size_t v7; // r4
  int v8; // r6
  int v10; // r0
  char *v11; // r1
  _DWORD *v12; // r5
  char s[2052]; // [sp+8h] [bp-804h] BYREF

  v2 = strchr(a1, 59);
  if ( !v2 )
  {
    return "No semicolon separated quota;URL pair found";
  }

  v3 = v2;
  v4 = strlen(a1);
  *v3 = 0;
  v5 = v4;
  v6 = strlen(a1);
  if ( !v6 )
  {
    return "No parameter for quota found";
  }

  v7 = v6 + 1;
  if ( (int)(v5 - (v6 + 1)) <= 0 )
  {
    return "No parameter for URL found";
  }

  v8 = strtol(a1, nullptr, 10);
  if ( v8 < 0 )
  {
    return "Invalid negative parameter for quota set";
  }

  v10 = add_url();
  v11 = (char *)&a1[v7];
  v12 = (_DWORD *)v10;
  setup_url(v10, v11);
  v12[14] = v8;
  if ( use_syslog || opt_log_output || opt_log_level > 5 )
  {
    snprintf(s, 2048u, "Setting pool %d to quota %d", *v12, v8);
    applog(6, s, 0);
  }

  adjust_quota_gcd();
  return nullptr;
}
