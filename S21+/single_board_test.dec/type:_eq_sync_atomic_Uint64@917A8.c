// type:.eq.sync/atomic.Uint64
bool __gostk type__eq_sync_atomic_Uint64(sync_atomic_Uint64_1 *p, sync_atomic_Uint64_1 *q)
{
  return HIDWORD(q->v) == HIDWORD(p->v) && LODWORD(q->v) == LODWORD(p->v);
}
