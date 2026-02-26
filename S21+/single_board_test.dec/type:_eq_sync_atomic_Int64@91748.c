// type:.eq.sync/atomic.Int64
bool __gostk type__eq_sync_atomic_Int64(sync_atomic_Int64_1 *p, sync_atomic_Int64_1 *q)
{
  return HIDWORD(q->v) == HIDWORD(p->v) && LODWORD(q->v) == LODWORD(p->v);
}
