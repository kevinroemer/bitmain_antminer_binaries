void __fastcall __noreturn mutex_unlock_noyield_part_48_constprop_77(const char *a1, int a2)
{
  int *v4; // r0
  char s[2052]; // [sp+10h] [bp-804h] BYREF

  v4 = _errno_location();
  snprintf(s, 2048u, "WTF MUTEX ERROR ON UNLOCK! errno=%d in %s %s():%d", *v4, "cgminer.c", a1, a2);
  applog(3, s, 1);
  _quit(1, 1);
}
