// Alternative name is '_mutex_unlock_noyield.part.4.constprop.33'
void __fastcall __noreturn mutex_unlock_noyield_1(
        pthread_mutex_t *lock,
        const char *file,
        const char *func,
        const int line)
{
  int *v6; // r0
  char tmp42[2052]; // [sp+10h] [bp-804h] BYREF

  v6 = _errno_location();
  snprintf(tmp42, 2048u, "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d", *v6, "api.c", (const char *)lock, file);
  applog(3, tmp42, 1);
  quit(1);
}
