// internal/runtime/atomic.(*Uintptr).Swap
uintptr __gostk internal_runtime_atomic__ptr_Uintptr_Swap(internal_runtime_atomic_Uintptr_1 *u, uintptr value)
{
  internal_runtime_atomic_Uintptr_1 *v2; // r0
  int value_low; // r11
  char v4; // [sp+10h] [bp-8h]
  uintptr v5; // [sp+14h] [bp-4h]

  v2 = u;
  value_low = SLOBYTE(u->value);
  while ( 1 )
  {
    v5 = v2->value;
    internal_runtime_atomic_Cas();
    if ( v4 )
    {
      break;
    }

    v2 = u;
  }

  return v5;
}
