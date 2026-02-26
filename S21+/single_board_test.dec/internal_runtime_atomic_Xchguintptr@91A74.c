// internal/runtime/atomic.Xchguintptr
uintptr __gostk internal_runtime_atomic_Xchguintptr(uintptr *addr, uintptr v)
{
  char v2; // [sp+10h] [bp-8h]
  uintptr v3; // [sp+14h] [bp-4h]

  do
  {
    v3 = *addr;
    internal_runtime_atomic_Cas();
  }
  while ( !v2 );

  return v3;
}
