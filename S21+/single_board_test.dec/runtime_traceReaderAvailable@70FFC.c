// runtime.traceReaderAvailable
runtime_g_0 *__gostk runtime_traceReaderAvailable()
{
  int v0; // r10
  int v1; // r1
  runtime_g_0 *v2; // [sp+8h] [bp-8h]

  v1 = *(_DWORD *)(v0 + 8);
  internal_runtime_atomic_Loaduintptr();
  internal_runtime_atomic_Loaduintptr();
  internal_runtime_atomic_Loadp();
  return v2;
}
