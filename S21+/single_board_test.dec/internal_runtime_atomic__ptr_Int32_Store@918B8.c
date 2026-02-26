// internal/runtime/atomic.(*Int32).Store
void __gostk internal_runtime_atomic__ptr_Int32_Store(internal_runtime_atomic_Int32_1 *i, int32 value)
{
  int value_low; // r11

  value_low = SLOBYTE(i->value);
  internal_runtime_atomic_Storeint32();
}
