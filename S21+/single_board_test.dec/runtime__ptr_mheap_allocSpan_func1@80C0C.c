// runtime.(*mheap).allocSpan.func1
bool __gostk runtime__ptr_mheap_allocSpan_func1()
{
  int v0; // r10
  int v1; // r1
  char v2; // [sp+8h] [bp-4h]

  v1 = *(_DWORD *)(v0 + 8);
  internal_runtime_atomic_Load8();
  return v2 != 0;
}
