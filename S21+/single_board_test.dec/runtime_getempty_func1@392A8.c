// runtime.getempty.func1
void __gostk runtime_getempty_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  runtime_mspan_0 **v3; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(runtime_mspan_0 ***)(v0 + 4);
  *v3 = runtime__ptr_mheap_allocManual(&runtime_mheap_, 4u, 3u);
}
