// internal/runtime/atomic.Xadd
uint32 __gostk internal_runtime_atomic_Xadd(uint32 *val, int32 delta)
{
  char v2; // [sp+10h] [bp-8h]
  uint32 nval; // [sp+14h] [bp-4h]

  do
  {
    nval = *val + delta;
    internal_runtime_atomic_Cas();
  }
  while ( !v2 );

  return nval;
}
