// runtime.(*gcCPULimiterState).startGCTransition
void __gostk runtime__ptr_gcCPULimiterState_startGCTransition(runtime_gcCPULimiterState *l, bool enableGC, int64 now)
{
  int v3; // r10
  int v4; // r1
  int value_low; // r11
  string s; // [sp+4h] [bp-10h]
  string sa; // [sp+4h] [bp-10h]
  char v8; // [sp+10h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  value_low = SLOBYTE(l->lock.value);
  internal_runtime_atomic_Cas();
  if ( !v8 )
  {
LABEL_xB070:
    sa.str = (uint8 *)"failed to acquire lock to start a GC transition";
    sa.len = 47;
    runtime_throw(sa);
  }

  if ( l->gcEnabled ^ enableGC ^ 1 )
  {
    s.str = (uint8 *)"transitioning GC to the same state as before?";
    s.len = 45;
    runtime_throw(s);
    goto LABEL_xB070;
  }

  runtime__ptr_gcCPULimiterState_updateLocked(l, now);
  l->gcEnabled = enableGC;
  l->transitioning = 1;
}
