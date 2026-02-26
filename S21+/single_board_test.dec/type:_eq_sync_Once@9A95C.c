// type:.eq.sync.Once
bool __gostk type__eq_sync_Once(sync_Once_1 *p, sync_Once_1 *q)
{
  if ( q->done.v != p->done.v )
  {
    return 0;
  }

  return q->m.state == p->m.state && q->m.sema == p->m.sema;
}
