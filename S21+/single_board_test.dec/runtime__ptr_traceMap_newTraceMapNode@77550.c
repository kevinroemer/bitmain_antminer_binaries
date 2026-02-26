// runtime.(*traceMap).newTraceMapNode
runtime_traceMapNode *__gostk runtime__ptr_traceMap_newTraceMapNode(
        runtime_traceMap *tab,
        void *data,
        uintptr size,
        uintptr hash,
        uint64 id)
{
  int v5; // r10
  int v6; // r1
  int value_low; // r11
  runtime_notInHeap *v8; // [sp+Ch] [bp-Ch]
  runtime_notInHeap *v9; // [sp+10h] [bp-8h]

  v6 = *(_DWORD *)(v5 + 8);
  value_low = SLOBYTE(tab->root.value);
  v9 = runtime__ptr_traceRegionAlloc_alloc(&tab->mem, size);
  runtime_memmove();
  v8 = runtime__ptr_traceRegionAlloc_alloc(&tab->mem, 40u);
  *((_DWORD *)v8 + 7) = v9;
  *((_DWORD *)v8 + 8) = size;
  *((_DWORD *)v8 + 9) = size;
  *(_QWORD *)((char *)v8 + 20) = id;
  *((_DWORD *)v8 + 4) = hash;
  return (runtime_traceMapNode *)v8;
}
