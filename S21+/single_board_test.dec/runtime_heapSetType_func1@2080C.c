// runtime.heapSetType.func1
void __gostk runtime_heapSetType_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  runtime_mheap *h; // [sp+4h] [bp-14h]
  uintptr v4; // [sp+8h] [bp-10h]
  runtime_mspan_0 *v5; // [sp+10h] [bp-8h]
  runtime_mspan_0 **v6; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v6 = *(runtime_mspan_0 ***)(v0 + 4);
  v5 = runtime__ptr_mheap_allocManual(&runtime_mheap_, *(_DWORD *)(v0 + 8), 2u);
  *v6 = v5;
  h = (runtime_mheap *)v5->startAddr;
  v4 = v5->npages << 13;
  runtime_memclrNoHeapPointers();
}
