// internal/runtime/atomic.(*Uint64).Store
void __gostk internal_runtime_atomic__ptr_Uint64_Store(internal_runtime_atomic_Uint64_0 *u, uint64 value)
{
  int value_low; // r11

  value_low = SLOBYTE(u->value);
  internal_runtime_atomic_Store64();
}
