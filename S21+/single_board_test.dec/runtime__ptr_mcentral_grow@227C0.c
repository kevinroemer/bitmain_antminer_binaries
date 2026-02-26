// runtime.(*mcentral).grow
runtime_mspan_0 *__gostk runtime__ptr_mcentral_grow(runtime_mcentral *c)
{
  int v1; // r10
  int v2; // r1
  char v3; // r3
  runtime_mspan_0 *v4; // [sp+10h] [bp-10h]
  uint16 v5; // [sp+16h] [bp-Ah]
  uintptr npages; // [sp+1Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = c->spanclass >> 1;
  if ( (unsigned int)v3 >= 68 )
  {
    runtime_panicIndex();
  }

  npages = runtime_class_to_allocnpages[v3];
  v5 = runtime_class_to_size[v3];
  v4 = runtime__ptr_mheap_alloc(&runtime_mheap_, npages, c->spanclass);
  if ( !v4 )
  {
    return nullptr;
  }

  v4->limit = v4->startAddr + ((v4->divMul * (unsigned __int64)(npages << 13)) >> 32) * v5;
  runtime__ptr_mspan_initHeapBits(v4, 0);
  return v4;
}
