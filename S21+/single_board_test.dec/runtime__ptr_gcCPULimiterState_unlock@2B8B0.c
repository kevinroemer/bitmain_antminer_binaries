// runtime.(*gcCPULimiterState).unlock
void __gostk runtime__ptr_gcCPULimiterState_unlock(runtime_gcCPULimiterState *l)
{
  int v1; // r10
  int v2; // r1
  runtime_gcCPULimiterState *v3; // r0
  int value_low; // r11
  string s; // [sp+4h] [bp-14h]
  char v6; // [sp+10h] [bp-8h]
  uint32 old; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = l;
  value_low = SLOBYTE(l->lock.value);
  while ( 1 )
  {
    old = v3->lock.value;
    internal_runtime_atomic_Cas();
    if ( v6 )
    {
      break;
    }

    v3 = l;
  }

  if ( old != 1 )
  {
    s.str = (uint8 *)"double unlock";
    s.len = 13;
    runtime_throw(s);
  }
}
