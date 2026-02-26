void __fastcall __noreturn mutex_init_part_3_constprop_28(int a1)
{
  int *v2; // r0
  char s[2052]; // [sp+10h] [bp-804h] BYREF

  v2 = _errno_location();
  snprintf(
    s,
    2048u,
    "Failed to pthread_mutex_init errno=%d in %s %s():%d",
    *v2,
    "driver-btm-c5.c",
    "bitmain_c5_prepare",
    a1);
  applog(3, s, 1);
  quit(1);
}
