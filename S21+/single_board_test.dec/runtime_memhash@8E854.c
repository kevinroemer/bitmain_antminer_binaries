// runtime.memhash
// attributes: thunk
void __gostk runtime_memhash()
{
  void *v0; // [sp+4h] [bp+4h]
  uintptr v1; // [sp+8h] [bp+8h]
  uintptr v2; // [sp+Ch] [bp+Ch]

  runtime_memhashFallback(v0, v1, v2);
}
