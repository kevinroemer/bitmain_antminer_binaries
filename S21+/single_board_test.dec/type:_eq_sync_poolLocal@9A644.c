// type:.eq.sync.poolLocal
bool __gostk type__eq_sync_poolLocal(sync_poolLocal_0 *p, sync_poolLocal_0 *q)
{
  int v2; // r10
  int v3; // r1
  bool v5; // [sp+10h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( p->poolLocalInternal.private._type != q->poolLocalInternal.private._type )
  {
    return 0;
  }

  v5 = runtime_efaceeq(
         p->poolLocalInternal.private._type,
         p->poolLocalInternal.private.data,
         q->poolLocalInternal.private.data);
  if ( !v5
    || q->poolLocalInternal.shared.head != p->poolLocalInternal.shared.head
    || q->poolLocalInternal.shared.tail.v != p->poolLocalInternal.shared.tail.v )
  {
    return 0;
  }

  runtime_memequal();
  return v5;
}
