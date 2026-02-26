// runtime.(*timers).wakeTime
int64 __gostk runtime__ptr_timers_wakeTime(runtime_timers_1 *ts)
{
  int v1; // r10
  int v2; // r1
  int key_low; // r11
  int64 v4; // [sp+8h] [bp-14h]

  v2 = *(_DWORD *)(v1 + 8);
  key_low = SLOBYTE(ts->mu.key);
  internal_runtime_atomic_Loadint64();
  internal_runtime_atomic_Loadint64();
  return v4;
}
