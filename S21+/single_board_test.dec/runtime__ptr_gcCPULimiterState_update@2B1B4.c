// runtime.(*gcCPULimiterState).update
void __gostk runtime__ptr_gcCPULimiterState_update(runtime_gcCPULimiterState *l, int64 now)
{
  int v2; // r10
  int v3; // r1
  int value_low; // r11
  string s; // [sp+4h] [bp-10h]
  char v6; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  value_low = SLOBYTE(l->lock.value);
  internal_runtime_atomic_Cas();
  if ( v6 )
  {
    if ( l->transitioning )
    {
      s.str = (uint8 *)"update during transition";
      s.len = 24;
      runtime_throw(s);
    }

    runtime__ptr_gcCPULimiterState_updateLocked(l, now);
    runtime__ptr_gcCPULimiterState_unlock(l);
  }
}
