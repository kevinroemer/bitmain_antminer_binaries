// Alternative name is '_rd_lock.constprop.23'
void __fastcall rd_lock(pthread_rwlock_t *lock, const char *file, const char *func, const int line)
{
  int *v6; // r0
  char tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  if ( pthread_rwlock_rdlock(lock) )
  {
    v6 = _errno_location();
    snprintf(tmp42, 2048u, "WTF RDLOCK ERROR ON LOCK! errno=%d in %s %s():%d", *v6, "api.c", file, func);
    applog(3, tmp42, 1);
    quit(1);
  }
}
