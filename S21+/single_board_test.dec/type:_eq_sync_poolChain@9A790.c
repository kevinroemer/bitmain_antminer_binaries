// type:.eq.sync.poolChain
bool __gostk type__eq_sync_poolChain(sync_poolChain_1 *p, sync_poolChain_1 *q)
{
  return q->head == p->head && q->tail.v == p->tail.v;
}
