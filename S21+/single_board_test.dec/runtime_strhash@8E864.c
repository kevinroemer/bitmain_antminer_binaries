// runtime.strhash
// attributes: thunk
void __gostk runtime_strhash()
{
  void *v0; // [sp+4h] [bp+4h]
  uintptr v1; // [sp+8h] [bp+8h]

  runtime_strhashFallback(v0, v1);
}
