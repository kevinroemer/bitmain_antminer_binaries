char *__cdecl set_sharelog(char *arg)
{
  char tmp42[2048]; // [sp+8h] [bp+8h] BYREF
  char *r; // [sp+808h] [bp+808h] BYREF
  int i; // [sp+80Ch] [bp+80Ch]

  r = &byte_71100;
  i = strtol(arg, &r, 10);
  if ( *r || i < 0 )
  {
    if ( !strcmp(arg, "-") )
    {
      sharelog_file = (FILE *)stdout;
      if ( !stdout && (use_syslog || opt_log_output || opt_log_level > 2) )
      {
        strcpy(tmp42, "Standard output missing for share log");
        applog(3, tmp42, 0);
      }
    }
    else
    {
      sharelog_file = fopen(arg, "a");
      if ( !sharelog_file && (use_syslog || opt_log_output || opt_log_level > 2) )
      {
        snprintf(tmp42, 2048u, "Failed to open %s for share log", arg);
        applog(3, tmp42, 0);
      }
    }
  }
  else
  {
    sharelog_file = fdopen(i, "a");
    if ( !sharelog_file && (use_syslog || opt_log_output || opt_log_level > 2) )
    {
      snprintf(tmp42, 2048u, "Failed to open fd %u for share log", i);
      applog(3, tmp42, 0);
    }
  }

  return nullptr;
}
