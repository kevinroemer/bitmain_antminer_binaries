// runtime.traceAdvance.func4
void __gostk runtime_traceAdvance_func4()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  uintptr gen; // [sp+Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  gen = *(_DWORD *)(v0 + 4);
  runtime_lock2(&runtime_trace.lock);
  internal_runtime_atomic_Storeuintptr();
  runtime_unlock2(&runtime_trace.lock);
}
