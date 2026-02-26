// runtime.(*scavengerState).init.func3
bool __gostk runtime__ptr_scavengerState_init_func3()
{
  int v0; // r10
  int v1; // r1
  uint64 v3; // [sp+4h] [bp-1Ch]
  unsigned int v4; // [sp+Ch] [bp-14h]

  v1 = *(_DWORD *)(v0 + 8);
  v3 = runtime_heapRetained();
  internal_runtime_atomic_Load64();
  if ( (HIDWORD(v3) < (unsigned int)v3 || v4 != HIDWORD(v3)) && v4 <= HIDWORD(v3) )
  {
    return 0;
  }

  internal_runtime_atomic_Load64();
  internal_runtime_atomic_Load64();
  return 1;
}
