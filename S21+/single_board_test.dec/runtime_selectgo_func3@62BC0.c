// runtime.selectgo.func3
void __gostk runtime_selectgo_func3()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  int v3; // r5

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(_DWORD *)(v0 + 24);
  runtime_selunlock(*(_slice_runtime_scase *)(v0 + 4), *(_slice_uint16 *)(v0 + 16));
}
