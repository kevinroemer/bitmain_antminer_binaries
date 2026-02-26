// runtime.(*pageAlloc).enableChunkHugePages
void __gostk runtime__ptr_pageAlloc_enableChunkHugePages(runtime_pageAlloc *p)
{
  int v1; // r10
  int v2; // r1
  int v3; // r2
  int i; // r2
  runtime_addrRanges inUse; // [sp+Ch] [bp-14h] BYREF

  v2 = *(_DWORD *)(v1 + 12);
  runtime_lock2(&runtime_mheap_.lock);
  if ( p->chunkHugePages )
  {
    runtime_unlock2(&runtime_mheap_.lock);
  }
  else
  {
    p->chunkHugePages = 1;
    ((void (__fastcall *)(_DWORD, runtime_addrRanges *, runtime_pageAlloc *))loc_8ECBC)(0, &inUse, p);
    inUse.sysStat = *(unsigned __int64 **)(v3 + 156);
    runtime__ptr_addrRanges_cloneInto((runtime_addrRanges *)(v3 + 64), &inUse);
    runtime_unlock2(&runtime_mheap_.lock);
    for ( i = p->inUse.ranges.len; i > 0; --i )
    {
      ;
    }
  }
}
