int __fastcall mutex_unlock_noyield_constprop_3(int a1)
{
  int result; // r0
  int *v3; // r0
  char s[2052]; // [sp+10h] [bp-804h] BYREF

  result = pthread_mutex_unlock(&console_lock);
  if ( result )
  {
    v3 = _errno_location();
    snprintf(s, 2048u, "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d", *v3, "logging.c", "my_log_curses", a1);
    applog(3, s, 1);
    quit(1);
  }

  return result;
}
