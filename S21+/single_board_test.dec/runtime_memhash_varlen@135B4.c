// runtime.memhash_varlen
uintptr __gostk runtime_memhash_varlen(void *p, uintptr h)
{
  int v2; // r7
  int v3; // [sp+Ch] [bp-8h]
  uintptr v4; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 4);
  runtime_memhash();
  return v4;
}
