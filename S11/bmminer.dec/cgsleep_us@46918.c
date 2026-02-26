int cgsleep_us()
{
  struct timespec v1; // [sp+0h] [bp-Ch] BYREF

  clock_gettime(1, &v1);
  return cgsleep_us_r(&v1);
}
