// runtime.persistentalloc.func1
void __gostk runtime_persistentalloc_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  runtime_notInHeap **v3; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(runtime_notInHeap ***)(v0 + 4);
  *v3 = runtime_persistentalloc1(*(_DWORD *)(v0 + 8), *(_DWORD *)(v0 + 12), *(unsigned __int64 **)(v0 + 16));
}
