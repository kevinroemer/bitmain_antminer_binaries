// type:.eq.sync.poolLocalInternal
bool __gostk type__eq_sync_poolLocalInternal(sync_poolLocalInternal_1 *p, sync_poolLocalInternal_1 *q)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  return q->private._type == p->private._type
      && runtime_efaceeq(p->private._type, p->private.data, q->private.data)
      && q->shared.head == p->shared.head
      && q->shared.tail.v == p->shared.tail.v;
}
