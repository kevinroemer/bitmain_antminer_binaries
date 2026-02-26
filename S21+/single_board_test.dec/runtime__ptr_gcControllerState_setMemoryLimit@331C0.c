// runtime.(*gcControllerState).setMemoryLimit
int64 __gostk runtime__ptr_gcControllerState_setMemoryLimit(runtime_gcControllerState *c, int64 in)
{
  int v2; // r10
  int v3; // r1
  int value_low; // r11
  int64 v5; // r0
  int64 v6; // [sp+8h] [bp-14h]

  v3 = *(_DWORD *)(v2 + 8);
  value_low = SLOBYTE(c->gcPercent.value);
  internal_runtime_atomic_Loadint64();
  v5 = v6;
  if ( SHIDWORD(in) > 0 || HIDWORD(in) == 0 )
  {
    internal_runtime_atomic_Storeint64();
    return v6;
  }

  return v5;
}
