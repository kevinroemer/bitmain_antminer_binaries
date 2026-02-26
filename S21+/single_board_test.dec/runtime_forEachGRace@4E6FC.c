// runtime.forEachGRace
void __gostk runtime_forEachGRace(func_ptr_runtime_g fn)
{
  int v1; // r10
  int v2; // r1
  retval_4E5F8 v3; // r0
  retval_4E5F8 v4; // kr00_8
  uintptr j; // r2
  uintptr i; // [sp+10h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = runtime_atomicAllG();
  v4 = v3;
  for ( j = 0; j < v3._r1; j = i )
  {
    i = j + 1;
    (*fn)(v3._r0[j]);
    v3 = v4;
  }
}
