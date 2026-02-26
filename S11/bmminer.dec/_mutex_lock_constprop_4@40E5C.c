int mutex_lock_constprop_4()
{
  int result; // r0
  int *v1; // r0
  char s[2048]; // [sp+10h] [bp-800h] BYREF

  result = pthread_mutex_lock(&console_lock);
  if ( result )
  {
    v1 = _errno_location();
    snprintf(s, 2048u, "WTF MUTEX ERROR ON LOCK! errno=%d in %s %s():%d", *v1, "logging.c", "my_log_curses", 52);
    applog(3, s, 1);
    quit(1);
  }

  return result;
}
