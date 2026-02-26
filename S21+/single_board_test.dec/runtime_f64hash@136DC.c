// runtime.f64hash
uintptr __gostk runtime_f64hash(void *p, uintptr h)
{
  int v2; // r10
  int v3; // r1
  uintptr v4; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( *(double *)p == 0.0 )
  {
    return -1027967283 * (h ^ 0xAA7F8EA9);
  }

  runtime_memhash();
  return v4;
}
