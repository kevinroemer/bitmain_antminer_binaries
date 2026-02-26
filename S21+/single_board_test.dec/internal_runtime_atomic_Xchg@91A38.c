// internal/runtime/atomic.Xchg
uint32 __gostk internal_runtime_atomic_Xchg(uint32 *addr, uint32 v)
{
  char v2; // [sp+10h] [bp-8h]
  uint32 old; // [sp+14h] [bp-4h]

  do
  {
    old = *addr;
    internal_runtime_atomic_Cas();
  }
  while ( !v2 );

  return old;
}
