// runtime.sigpipe
void __gostk runtime_sigpipe()
{
  int v0; // r10
  int v1; // r1
  __int16 v2; // [sp+8h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  internal_runtime_atomic_Load();
  if ( (v2 & 0x2000) == 0 && !runtime_sigsend(13u) )
  {
    runtime_dieFromSignal(13u);
  }
}
