// runtime.gcount
int32 __gostk runtime_gcount()
{
  int v0; // r10
  int v1; // r1
  int32 v2; // r0
  int i; // r3
  int32 n; // r4

  v1 = *(_DWORD *)(v0 + 8);
  internal_runtime_atomic_Loaduintptr();
  internal_runtime_atomic_Loadint32();
  v2 = -runtime_sched.gFree.n;
  for ( i = 0; i < runtime_allp.len; ++i )
  {
    n = runtime_allp.array[i]->gFree.n;
    v2 -= n;
  }

  if ( v2 <= 0 )
  {
    return 1;
  }

  return v2;
}
