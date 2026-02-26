// type:.eq.runtime.hchan
bool __gostk type__eq_runtime_hchan(runtime_hchan_0 *p, runtime_hchan_0 *q)
{
  return q->qcount == p->qcount
      && q->dataqsiz == p->dataqsiz
      && q->buf == p->buf
      && p->elemsize == q->elemsize
      && q->closed == p->closed
      && q->timer == p->timer
      && q->elemtype == p->elemtype
      && q->sendx == p->sendx
      && q->recvx == p->recvx
      && q->recvq.first == p->recvq.first
      && q->recvq.last == p->recvq.last
      && q->sendq.first == p->sendq.first
      && q->sendq.last == p->sendq.last
      && q->lock.key == p->lock.key;
}
