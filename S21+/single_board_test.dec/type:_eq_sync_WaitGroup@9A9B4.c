// type:.eq.sync.WaitGroup
bool __gostk type__eq_sync_WaitGroup(sync_WaitGroup_1 *p, sync_WaitGroup_1 *q)
{
  return HIDWORD(p->state.v) == HIDWORD(q->state.v) && LODWORD(p->state.v) == LODWORD(q->state.v) && q->sema == p->sema;
}
