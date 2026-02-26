// internal/runtime/atomic.Store64
void __gostk internal_runtime_atomic_Store64()
{
  char v0; // [sp+4h] [bp+4h]

  if ( (v0 & 7) != 0 )
  {
    internal_runtime_atomic_panicUnaligned();
  }

  armStore64();
}
