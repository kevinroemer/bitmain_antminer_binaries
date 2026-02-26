// Alternative name is '_mutex_unlock_noyield.constprop.9'
void __fastcall mutex_unlock_noyield_0(pthread_mutex_t *lock, const char *file, const char *func, const int line)
{
  int *v6; // r0
  char tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  if ( pthread_mutex_unlock(lock) )
  {
    v6 = _errno_location();
    snprintf(tmp42, 2048u, "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d", *v6, "util.c", file, func);
    applog(3, tmp42, 1);
    quit(1);
  }
}
