// runtime.(*mheap).alloc.func1
void __gostk runtime__ptr_mheap_alloc_func1()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  uintptr npage; // [sp+8h] [bp-1Ch]
  unsigned __int8 spanclass; // [sp+17h] [bp-Dh]
  uintptr npages; // [sp+18h] [bp-Ch]
  runtime_mheap *h; // [sp+1Ch] [bp-8h]
  runtime_mspan_0 **v7; // [sp+20h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  npages = *(_DWORD *)(v0 + 8);
  v7 = *(runtime_mspan_0 ***)(v0 + 12);
  spanclass = *(_BYTE *)(v0 + 16);
  h = *(runtime_mheap **)(v0 + 4);
  internal_runtime_atomic_Load();
  if ( npage != -2147483648 )
  {
    runtime__ptr_mheap_reclaim(h, npages);
  }

  *v7 = runtime__ptr_mheap_allocSpan(h, npages, 0, spanclass);
}
