// type:.eq.runtime.mspan
bool __gostk type__eq_runtime_mspan(runtime_mspan_0 *p, runtime_mspan_0 *q)
{
  return q->next == p->next
      && q->prev == p->prev
      && q->list == p->list
      && q->startAddr == p->startAddr
      && q->npages == p->npages
      && q->manualFreeList == p->manualFreeList
      && q->freeindex == p->freeindex
      && q->nelems == p->nelems
      && q->freeIndexForScan == p->freeIndexForScan
      && HIDWORD(p->allocCache) == HIDWORD(q->allocCache)
      && LODWORD(p->allocCache) == LODWORD(q->allocCache)
      && q->allocBits == p->allocBits
      && q->gcmarkBits == p->gcmarkBits
      && q->pinnerBits == p->pinnerBits
      && q->sweepgen == p->sweepgen
      && q->divMul == p->divMul
      && q->allocCount == p->allocCount
      && p->spanclass == q->spanclass
      && p->state.s.value == q->state.s.value
      && p->needzero == q->needzero
      && p->isUserArenaChunk ^ q->isUserArenaChunk ^ 1
      && q->allocCountBeforeCache == p->allocCountBeforeCache
      && q->elemsize == p->elemsize
      && q->limit == p->limit
      && q->speciallock.key == p->speciallock.key
      && q->specials == p->specials
      && q->userArenaChunkFree.base.a == p->userArenaChunkFree.base.a
      && q->userArenaChunkFree.limit.a == p->userArenaChunkFree.limit.a
      && q->largeType == p->largeType;
}
