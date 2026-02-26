// runtime.(*gcCPULimiterState).finishGCTransition
void __gostk runtime__ptr_gcCPULimiterState_finishGCTransition(runtime_gcCPULimiterState *l, int64 now)
{
  int v2; // r10
  int v3; // r1
  string s; // [sp+4h] [bp-18h]
  string s_4; // [sp+8h] [bp-14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !l->transitioning )
  {
    s.str = (uint8 *)"finishGCTransition called without starting one?";
    s.len = 47;
    runtime_throw(s);
  }

  internal_runtime_atomic_Loadint64();
  if ( SHIDWORD(now) > s_4.len || HIDWORD(now) == s_4.len && (uint8 *)now >= s_4.str )
  {
    runtime__ptr_gcCPULimiterState_accumulate(l, 0, l->nprocs * (now - *(_QWORD *)&s_4));
  }

  internal_runtime_atomic_Storeint64();
  l->transitioning = 0;
  runtime__ptr_gcCPULimiterState_unlock(l);
}
