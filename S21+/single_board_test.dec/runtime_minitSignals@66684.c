// runtime.minitSignals
void __gostk runtime_minitSignals()
{
  int v0; // r10
  int v1; // r1

  v1 = *(_DWORD *)(v0 + 8);
  runtime_minitSignalStack();
  runtime_minitSignalMask();
}
