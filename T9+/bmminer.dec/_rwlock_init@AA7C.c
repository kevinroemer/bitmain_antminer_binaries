// Alternative name is '_rwlock_init.part.15.constprop.52'
void __fastcall __noreturn rwlock_init(pthread_rwlock_t *lock, const char *file, const char *func, const int line)
{
  int *v6; // r0
  char tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  v6 = _errno_location();
  snprintf(
    tmp42,
    2048u,
    "Failed to pthread_rwlock_init errno=%d in %s %s():%d",
    *v6,
    "cgminer.c",
    (const char *)lock,
    file);
  applog(3, tmp42, 1);
  quit(1);
}
