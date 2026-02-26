// runtime.retryOnEAGAIN
int32 __gostk runtime_retryOnEAGAIN(func_int32 fn)
{
  int v1; // r10
  int v2; // r1
  int i; // r0
  int32 v4; // [sp+4h] [bp-Ch]
  int tries; // [sp+8h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  for ( i = 0; i < 20; i = tries + 1 )
  {
    tries = i;
    (*fn)();
    if ( v4 != 11 )
    {
      return v4;
    }

    v4 = 1000 * (tries + 1);
    runtime_usleep();
  }

  return 11;
}
