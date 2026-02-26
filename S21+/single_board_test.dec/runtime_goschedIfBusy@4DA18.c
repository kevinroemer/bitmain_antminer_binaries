// runtime.goschedIfBusy
void __gostk runtime_goschedIfBusy()
{
  int v0; // r10
  int v1; // [sp+8h] [bp-4h]

  if ( *(_BYTE *)(v0 + 105) || (internal_runtime_atomic_Loadint32(), v1 <= 0) )
  {
    runtime_mcall();
  }
}
