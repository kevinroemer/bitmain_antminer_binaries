int __fastcall my_log_curses(int result, const char *a2, const char *a3, char a4)
{
  if ( !opt_quiet || !result )
  {
    if ( a4 )
    {
      pthread_mutex_trylock(&console_lock);
      pthread_mutex_unlock(&console_lock);
    }

    pthread_mutex_lock(&console_lock);
    fprintf((FILE *)stderr, "%s%s", a2, a3);
    fflush((FILE *)stderr);
    return pthread_mutex_unlock(&console_lock);
  }

  return result;
}
