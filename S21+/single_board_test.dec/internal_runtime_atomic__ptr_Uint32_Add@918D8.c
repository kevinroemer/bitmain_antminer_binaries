// internal/runtime/atomic.(*Uint32).Add
uint32 __gostk internal_runtime_atomic__ptr_Uint32_Add(internal_runtime_atomic_Uint32_0 *u, int32 delta)
{
  internal_runtime_atomic_Uint32_0 *v2; // r0
  int value_low; // r11
  char v4; // [sp+10h] [bp-8h]
  uint32 v5; // [sp+14h] [bp-4h]

  v2 = u;
  value_low = SLOBYTE(u->value);
  while ( 1 )
  {
    v5 = v2->value + delta;
    internal_runtime_atomic_Cas();
    if ( v4 )
    {
      break;
    }

    v2 = u;
  }

  return v5;
}
