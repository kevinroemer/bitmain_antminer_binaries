void __fastcall __noreturn rwlock_init_part_43_constprop_69(const char *a1, int a2)
{
  int *v4; // r0
  char s[2052]; // [sp+10h] [bp-804h] BYREF

  v4 = _errno_location();
  snprintf(s, 2048u, "Failed to pthread_rwlock_init errno=%d in %s %s():%d", *v4, "cgminer.c", a1, a2);
  applog(3, s, 1);
  _quit(1, 1);
}
