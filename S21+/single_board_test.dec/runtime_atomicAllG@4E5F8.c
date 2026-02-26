// runtime.atomicAllG
retval_4E5F8 __gostk runtime_atomicAllG()
{
  int v0; // r10
  int v1; // r1
  runtime_g_0 **v2; // [sp+8h] [bp-8h]
  retval_4E5F8 result; // [sp+14h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  internal_runtime_atomic_Loaduintptr();
  internal_runtime_atomic_Loadp();
  result._r0 = v2;
  result._r1 = (uintptr)v2;
  return result;
}
