// Alternative name is '_wr_lock.part.22.constprop.47'
void __fastcall __noreturn wr_lock_0(pthread_rwlock_t *lock, const char *file, const char *func, const int line)
{
  int *v6; // r0
  char tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  v6 = _errno_location();
  snprintf(tmp42, 2048u, "WTF WRLOCK ERROR ON LOCK! errno=%d in %s %s():%d", *v6, "cgminer.c", (const char *)lock, file);
  applog(3, tmp42, 1);
  quit(1);
}
