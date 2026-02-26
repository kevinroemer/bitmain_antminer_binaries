// runtime.traceRelease
void __gostk runtime_traceRelease(runtime_traceLocker tl)
{
  int v1; // r10
  int g0_low; // r11
  int32 locks; // r1

  g0_low = SLOBYTE(tl.mp->g0);
  internal_runtime_atomic_Xadduintptr();
  locks = tl.mp->locks;
  tl.mp->locks = locks - 1;
  if ( locks == 1 )
  {
    if ( *(_BYTE *)(v1 + 105) )
    {
      *(_DWORD *)(v1 + 8) = -1314;
    }
  }
}
