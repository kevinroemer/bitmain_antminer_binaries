// internal/runtime/atomic.Xchg64
void __gostk internal_runtime_atomic_Xchg64()
{
  char v0; // [sp+4h] [bp+4h]

  if ( (v0 & 7) != 0 )
  {
    internal_runtime_atomic_panicUnaligned();
  }

  armXchg64();
}
