int cgsleep_ms()
{
  struct timespec v1; // [sp+0h] [bp-8h] BYREF

  clock_gettime(1, &v1);
  return cgsleep_ms_r(&v1);
}
