void __cdecl my_log_curses(int prio, const char *datetime, const char *str, bool force)
{
  if ( !opt_quiet || prio == 3 )
  {
    if ( force )
    {
      mutex_trylock_0(&console_lock, "logging.c", "my_log_curses", 40);
      mutex_unlock_3(&console_lock, "logging.c", "my_log_curses", 41);
    }

    mutex_lock_3(&console_lock, "logging.c", "my_log_curses", 52);
    printf("%s%s%s", datetime, str, "                    \n");
    mutex_unlock_3(&console_lock, "logging.c", "my_log_curses", 54);
  }
}
