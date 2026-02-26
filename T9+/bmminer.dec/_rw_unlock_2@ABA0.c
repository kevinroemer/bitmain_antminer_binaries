// Alternative name is '_rw_unlock.part.2.constprop.37'
void __fastcall __noreturn rw_unlock_2(pthread_rwlock_t *lock, const char *file, const char *func, const int line)
{
  int *v6; // r0
  char tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  v6 = _errno_location();
  snprintf(
    tmp42,
    2048u,
    "WTF RWLOCK ERROR ON UNLOCK! errno=%d in %s %s():%d",
    *v6,
    "driver-btm-c5.c",
    (const char *)lock,
    file);
  applog(3, tmp42, 1);
  quit(1);
}
