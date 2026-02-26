// runtime.exitsyscallfast.func1
void __gostk runtime_exitsyscallfast_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  bool *v3; // [sp+8h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(bool **)(v0 + 4);
  *v3 = runtime_exitsyscallfast_pidle();
}
