// runtime.(*timers).unlock
void __gostk runtime__ptr_timers_unlock(runtime_timers_1 *ts)
{
  int v1; // r10
  int v2; // r1
  int len; // [sp+8h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  len = ts->heap.len;
  internal_runtime_atomic_Store();
  runtime_unlock2(&ts->mu);
}
