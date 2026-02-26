// runtime.(*timers).updateMinWhenHeap
void __gostk runtime__ptr_timers_updateMinWhenHeap(runtime_timers_1 *ts)
{
  int v1; // r10
  int v2; // r1
  int64 when; // [sp+8h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( ts->heap.len )
  {
    when = ts->heap.array->when;
  }

  internal_runtime_atomic_Storeint64();
}
