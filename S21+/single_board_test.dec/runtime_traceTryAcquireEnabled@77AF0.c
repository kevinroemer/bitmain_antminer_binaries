// runtime.traceTryAcquireEnabled
runtime_traceLocker __gostk runtime_traceTryAcquireEnabled()
{
  int v0; // r10
  int v1; // r11
  char v2; // [sp+8h] [bp-4h]

  v1 = **(char **)(v0 + 24);
  internal_runtime_atomic_Loaduintptr();
  if ( (v2 & 1) != 0 )
  {
    return 0;
  }
  else
  {
    return runtime_traceAcquireEnabled();
  }
}
