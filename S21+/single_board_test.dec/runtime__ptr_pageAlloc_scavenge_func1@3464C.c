// runtime.(*pageAlloc).scavenge.func1
void __gostk runtime__ptr_pageAlloc_scavenge_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  uintptr *v3; // [sp+18h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(uintptr **)(v0 + 4);
  *v3 += runtime__ptr_pageAlloc_scavengeOne(
           *(runtime_pageAlloc **)(v0 + 8),
           *(_DWORD *)(v0 + 12),
           *(_DWORD *)(v0 + 16),
           *(_DWORD *)(v0 + 20) - *v3);
}
