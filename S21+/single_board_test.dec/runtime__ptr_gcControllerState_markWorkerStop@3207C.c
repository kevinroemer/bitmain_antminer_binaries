// runtime.(*gcControllerState).markWorkerStop
void __gostk runtime__ptr_gcControllerState_markWorkerStop(runtime_gcControllerState *c, int mode, int64 duration)
{
  int v3; // r10
  int v4; // r1
  int v5; // r11
  int v6; // r11
  int value_low; // r11
  string s; // [sp+4h] [bp-18h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( mode == 1 )
  {
    value_low = SLOBYTE(c->gcPercent.value);
    internal_runtime_atomic_Xaddint64();
    internal_runtime_atomic_Xaddint64();
  }

  else if ( mode == 2 )
  {
    v6 = SLOBYTE(c->gcPercent.value);
    internal_runtime_atomic_Xaddint64();
  }
  else
  {
    if ( mode != 3 )
    {
      s.str = (uint8 *)"markWorkerStop: unknown mark worker mode";
      s.len = 40;
      runtime_throw(s);
    }

    v5 = SLOBYTE(c->gcPercent.value);
    internal_runtime_atomic_Xaddint64();
    runtime__ptr_gcControllerState_removeIdleMarkWorker(c);
  }
}
