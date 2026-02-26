void __cdecl set_privite_log_file(char *logfile_name, LOG_FILE_BACKUP *backlog)
{
  backup_syslog_file(backlog);
  if ( g_log_file )
  {
    fclose(g_log_file);
    g_log_file = nullptr;
  }

  use_syslog = 0;
  g_logfile_enable = 1;
  strcpy(g_logfile_path, logfile_name);
  strcpy(g_logfile_openflag, "w");
}
