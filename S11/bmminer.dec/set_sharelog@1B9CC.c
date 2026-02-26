int __fastcall set_sharelog(int a1)
{
  int v2; // r0
  bool v3; // zf
  int v4; // r5
  char *endptr; // [sp+4h] [bp-808h] BYREF
  char s[2052]; // [sp+8h] [bp-804h] BYREF

  endptr = &byte_609EC;
  v2 = strtol((const char *)a1, &endptr, 10);
  v3 = v2 == 0;
  if ( v2 >= 0 )
  {
    v3 = *endptr == 0;
    *endptr;
  }

  if ( v3 )
  {
    v4 = v2;
    sharelog_file = (int)fdopen(v2, "a");
    if ( !sharelog_file && (use_syslog || opt_log_output || opt_log_level > 2) )
    {
      snprintf(s, 2048u, "Failed to open fd %u for share log", v4);
      goto LABEL_xADE;
    }
  }
  else
  {
    if ( *(_BYTE *)a1 == 45 && !*(_BYTE *)(a1 + 1) )
    {
      sharelog_file = stdout;
      if ( !stdout && (use_syslog || opt_log_output || opt_log_level > 2) )
      {
        strcpy(s, "Standard output missing for share log");
        applog(3, s, 0);
      }

      return 0;
    }

    sharelog_file = (int)fopen((const char *)a1, "a");
    if ( !sharelog_file && (use_syslog || opt_log_output || opt_log_level > 2) )
    {
      snprintf(s, 2048u, "Failed to open %s for share log", a1);

LABEL_xADE:
      applog(3, s, 0);
    }
  }

  return 0;
}
