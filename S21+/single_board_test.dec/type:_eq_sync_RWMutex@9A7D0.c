// type:.eq.sync.RWMutex
bool __gostk type__eq_sync_RWMutex(sync_RWMutex_1 *p, sync_RWMutex_1 *q)
{
  return q->w.state == p->w.state
      && q->w.sema == p->w.sema
      && q->writerSem == p->writerSem
      && q->readerSem == p->readerSem
      && q->readerCount.v == p->readerCount.v
      && q->readerWait.v == p->readerWait.v;
}
