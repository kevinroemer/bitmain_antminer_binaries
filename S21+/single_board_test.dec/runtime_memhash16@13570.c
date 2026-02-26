// runtime.memhash16
uintptr __gostk runtime_memhash16(void *p, uintptr h)
{
  int v2; // r10
  int v3; // r1
  uintptr v4; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  runtime_memhash();
  return v4;
}
