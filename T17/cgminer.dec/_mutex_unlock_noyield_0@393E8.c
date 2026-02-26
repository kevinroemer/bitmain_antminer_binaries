void __cdecl mutex_unlock_noyield_0(pthread_mutex_t *lock, const char *file, const char *func, const int line)
{
  int *v4; // r0
  char tmp42[2048]; // [sp+20h] [bp-804h] BYREF

  if ( pthread_mutex_unlock(lock) )
  {
    v4 = _errno_location();
    snprintf(tmp42, 2048u, "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d", *v4, file, func, line);
    applog(3, tmp42, 1);
    quit(1);
  }
}
