// runtime.c64hash
uintptr __gostk runtime_c64hash(void *p, uintptr h)
{
  int v2; // r10
  int v3; // r1
  int v4; // r11
  uintptr v5; // [sp+Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(char *)p;
  v5 = runtime_f32hash(p, h);
  return runtime_f32hash((char *)p + 4, v5);
}
