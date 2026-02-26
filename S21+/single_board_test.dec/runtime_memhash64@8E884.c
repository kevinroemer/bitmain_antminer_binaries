// runtime.memhash64
// attributes: thunk
void __gostk runtime_memhash64()
{
  void *v0; // [sp+4h] [bp+4h]
  uintptr v1; // [sp+8h] [bp+8h]

  runtime_memhash64Fallback(v0, v1);
}
