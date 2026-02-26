// runtime.(*mspan).ensureSwept
void __gostk runtime__ptr_mspan_ensureSwept(runtime_mspan_0 *s)
{
  int v1; // r10
  int v2; // r1
  _DWORD *v3; // r0
  int next_low; // r11
  string a; // [sp+4h] [bp-1Ch]
  runtime_sweepLocker sl; // [sp+8h] [bp-18h]
  runtime_sweepLocker sl_4; // [sp+Ch] [bp-14h]
  runtime_sweepLocker l; // [sp+14h] [bp-Ch] BYREF
  runtime_sweepLocked v9; // [sp+1Ch] [bp-4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(_DWORD **)(v1 + 24);
  if ( !v3[38] && !v3[34] && v1 != *v3 )
  {
    a.str = (uint8 *)"mspan.ensureSwept: m is not locked";
    a.len = 34;
    runtime_throw(a);
  }

  sl = runtime__ptr_activeSweep_begin(&runtime_sweep.active);
  l = sl;
  if ( sl.valid )
  {
    sl_4 = (runtime_sweepLocker)runtime__ptr_sweepLocker_tryAcquire(&l, s);
    v9.mspan = (runtime_mspan_0 *)sl_4.sweepGen;
    if ( sl_4.valid )
    {
      runtime__ptr_sweepLocked_sweep(&v9, 0);
      runtime__ptr_activeSweep_end(&runtime_sweep.active, l);
      return;
    }

    runtime__ptr_activeSweep_end(&runtime_sweep.active, l);
  }

  while ( 1 )
  {
    next_low = SLOBYTE(s->next);
    internal_runtime_atomic_Load();
    if ( l.sweepGen == sl.sweepGen || sl.sweepGen == l.sweepGen + 3 )
    {
      break;
    }

    runtime_osyield();
  }
}
