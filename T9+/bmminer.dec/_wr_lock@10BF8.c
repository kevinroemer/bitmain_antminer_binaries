// Alternative name is '_wr_lock.constprop.7'
void __fastcall wr_lock(pthread_rwlock_t *lock, const char *file, const char *func, const int line)
{
  int *v6; // r0
  char tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  if ( pthread_rwlock_wrlock(lock) )
  {
    v6 = _errno_location();
    snprintf(tmp42, 2048u, "WTF WRLOCK ERROR ON LOCK! errno=%d in %s %s():%d", *v6, "util.c", file, func);
    applog(3, tmp42, 1);
    quit(1);
  }
}
