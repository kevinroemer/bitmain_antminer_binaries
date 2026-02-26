// runtime.allocmcache
runtime_mcache_0 *__gostk runtime_allocmcache()
{
  int v0; // r10
  int v1; // r1
  int i; // r0
  int v3; // r11
  int32 v4; // r0
  _DWORD v5[3]; // [sp+Ch] [bp-Ch] BYREF

  v1 = *(_DWORD *)(v0 + 8);
  v5[0] = 0;
  v5[1] = runtime_allocmcache_func1;
  v5[2] = v5;
  runtime_systemstack();
  for ( i = 0; i < 136; ++i )
  {
    v3 = *(char *)v5[0];
    *(_DWORD *)(v5[0] + 20 + 4 * i) = &runtime_emptymspan;
  }

  if ( runtime_MemProfileRate == 1 )
  {
    v4 = 0;
  }
  else
  {
    v4 = runtime_fastexprand(runtime_MemProfileRate);
  }

  *(_DWORD *)v5[0] = v4;
  return (runtime_mcache_0 *)v5[0];
}
