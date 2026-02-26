// internal/runtime/atomic.Load64
void __gostk internal_runtime_atomic_Load64()
{
  char v0; // [sp+4h] [bp+4h]

  if ( (v0 & 7) != 0 )
  {
    internal_runtime_atomic_panicUnaligned();
  }

  armLoad64();
}
