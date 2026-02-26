int get_works()
{
  int works_v2; // r0
  timeval t0; // [sp+0h] [bp-14h] BYREF
  timeval t1; // [sp+8h] [bp-Ch] BYREF

  gettimeofday(&t0, nullptr);
  if ( Conf.AsicType == 5015 )
  {
    works_v2 = get_works_v2();
  }
  else
  {
    works_v2 = get_works_v1();
  }

  if ( works_v2 < 0 )
  {
    return -14;
  }

  gettimeofday(&t1, nullptr);
  printf(
    "get_works took %.3fs\n",
    (float)((float)((float)(t1.tv_usec - t0.tv_usec) / 1000000.0) + (float)(t1.tv_sec - t0.tv_sec)));
  return 0;
}
