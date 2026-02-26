void __cdecl restore_syslog_file(LOG_FILE_BACKUP *backlog)
{
  use_syslog = backlog->use_syslog;
  g_logfile_enable = backlog->logfile_enable;
  g_log_file = nullptr;
  strcpy(g_logfile_path, backlog->logfile_path);
  strcpy(g_logfile_openflag, backlog->logfile_openflag);
}
