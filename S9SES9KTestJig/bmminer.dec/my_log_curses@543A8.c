void __cdecl my_log_curses(int prio, const char *datetime, const char *str, bool force)
{
  if ( !opt_quiet || prio == 3 )
  {
    if ( force )
    {
      mutex_trylock(&console_lock, "logging.c", "my_log_curses", 41);
      mutex_unlock_2(&console_lock, "logging.c", "my_log_curses", 42);
    }

    mutex_lock_2(&console_lock, "logging.c", "my_log_curses", 53);
    if ( g_logfile_no_datetime )
    {
      printf("%s", str);
    }
    else
    {
      printf("%s%s%s", datetime, str, "                    \n");
    }

    mutex_unlock_2(&console_lock, "logging.c", "my_log_curses", 58);
  }
}
