int __fastcall main(int argc, const char **argv, const char **envp)
{
  char v4[1024]; // [sp+0h] [bp+0h] BYREF
  char s[32]; // [sp+400h] [bp+400h] BYREF

  app_config_handle("/mnt/card/app_config.ini", argv, envp);
  memset(s, 0, sizeof(s));
  sprintf(s, "%s.log", byte_F29CC);
  app_conf = (int)fopen(s, "w+");
  if ( app_conf )
  {
    start_pcba_test();
    fclose((FILE *)app_conf);
  }

  else if ( use_syslog || opt_log_output || opt_log_level > 1 )
  {
    snprintf(v4, 1024u, "open %s file error\n", s);
    applog(2, v4, 0);
  }

  return 0;
}
