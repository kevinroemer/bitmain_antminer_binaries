// runtime.sweepone.func1
void __gostk runtime_sweepone_func1()
{
  int v0; // r10
  int v1; // r1
  uintptr v2; // [sp+8h] [bp-18h]

  v1 = *(_DWORD *)(v0 + 8);
  runtime_lock2(&runtime_mheap_.lock);
  internal_runtime_atomic_Loaduintptr();
  internal_runtime_atomic_Loaduintptr();
  runtime_printScavTrace(v2, v2, 0);
  internal_runtime_atomic_Xadduintptr();
  internal_runtime_atomic_Xadduintptr();
  runtime_unlock2(&runtime_mheap_.lock);
}
