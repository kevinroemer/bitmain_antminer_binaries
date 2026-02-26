char *__fastcall set_sharelog(char *arg)
{
  int v2; // r0
  int v3; // r5
  char *r; // [sp+4h] [bp-808h] BYREF
  char tmp42[2052]; // [sp+8h] [bp-804h] BYREF

  r = (char *)&byte_46BB8;
  v2 = strtol(arg, &r, 10);
  v3 = v2;
  if ( *r || v2 < 0 )
  {
    if ( *arg != 45 || arg[1] )
    {
      sharelog_file = fopen(arg, "a");
      if ( !sharelog_file && (use_syslog || opt_log_output || opt_log_level > 2) )
      {
        snprintf(tmp42, 2048u, "Failed to open %s for share log", arg);
        goto LABEL_xBA4;
      }
    }
    else
    {
      sharelog_file = (FILE *)stdout;
      if ( !stdout && (use_syslog || opt_log_output || opt_log_level > 2) )
      {
        strcpy(tmp42, "Standard output missing for share log");
        applog(3, tmp42, 0);
      }
    }
  }
  else
  {
    sharelog_file = fdopen(v2, "a");
    if ( !sharelog_file && (use_syslog || opt_log_output || opt_log_level > 2) )
    {
      snprintf(tmp42, 2048u, "Failed to open fd %u for share log", v3);

LABEL_xBA4:
      applog(3, tmp42, 0);
    }
  }

  return nullptr;
}
