// runtime.traceAdvance.func2
void __gostk runtime_traceAdvance_func2()
{
  int v0; // r10
  int v1; // r1

  v1 = *(_DWORD *)(v0 + 8);
  runtime_lock2(&runtime_trace.lock);
  internal_runtime_atomic_Store8();
  internal_runtime_atomic_Storeuintptr();
  runtime_unlock2(&runtime_trace.lock);
  runtime_trace.enabled = 0;
}
