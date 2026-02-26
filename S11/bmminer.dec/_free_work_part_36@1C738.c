int __fastcall free_work_part_36(const char *a1, const char *a2, int a3)
{
  char s[2052]; // [sp+8h] [bp-804h] BYREF

  snprintf(s, 2048u, "Free work called with NULL work from %s %s:%d", a1, a2, a3);
  return applog(3, s, 0);
}
