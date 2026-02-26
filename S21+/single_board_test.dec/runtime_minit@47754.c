// runtime.minit
void __gostk runtime_minit()
{
  int v0; // r10
  int v1; // r1
  int v2; // r0
  int v3; // [sp+4h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  runtime_minitSignals();
  runtime_gettid();
  v2 = *(_DWORD *)(v0 + 24);
  *(_DWORD *)(v2 + 40) = v3;
  *(_DWORD *)(v2 + 44) = 0;
}
