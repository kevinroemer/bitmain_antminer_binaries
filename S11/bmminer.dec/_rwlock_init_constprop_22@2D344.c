int __fastcall rwlock_init_constprop_22(pthread_rwlock_t *a1, int a2)
{
  int result; // r0
  int *v4; // r0
  char s[2052]; // [sp+10h] [bp-804h] BYREF

  result = pthread_rwlock_init(a1, nullptr);
  if ( result )
  {
    v4 = _errno_location();
    snprintf(
      s,
      2048u,
      "Failed to pthread_rwlock_init errno=%d in %s %s():%d",
      *v4,
      "driver-btm-c5.c",
      "bitmain_c5_prepare",
      a2);
    applog(3, s, 1);
    quit(1);
  }

  return result;
}
