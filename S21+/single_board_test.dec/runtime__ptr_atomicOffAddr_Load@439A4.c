// runtime.(*atomicOffAddr).Load
retval_439A4 __gostk runtime__ptr_atomicOffAddr_Load(runtime_atomicOffAddr *b)
{
  int v1; // r10
  int v2; // r1
  int value_low; // r11
  uintptr v4; // r1
  bool v5; // nf
  uintptr v6; // [sp+8h] [bp-8h]
  int v7; // [sp+Ch] [bp-4h]
  retval_439A4 result; // [sp+18h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  value_low = SLOBYTE(b->a.value);
  internal_runtime_atomic_Loadint64();
  v4 = v6;
  v5 = v7 < 0;
  if ( v7 < 0 )
  {
    v4 = -v6;
    v5 = v7 < 0;
  }

  result._r0 = v4;
  result._r1 = v5;
  return result;
}
