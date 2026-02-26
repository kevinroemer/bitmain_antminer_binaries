// sync.(*poolChain).popHead
retval_99D18 __gostk sync__ptr_poolChain_popHead(sync_poolChain_1 *c)
{
  int v1; // r10
  int v2; // r1
  sync_poolDequeue_1 *i; // r0
  retval_99D18 v4; // [sp+8h] [bp-10h]
  retval_99D18 result; // [sp+20h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  for ( i = &c->head->poolDequeue; i; i = (sync_poolDequeue_1 *)v4._r0._type )
  {
    v4 = sync__ptr_poolDequeue_popHead(i);
    if ( v4._r1 )
    {
      return v4;
    }

    sync_atomic_LoadPointer();
  }

  result._r0._type = nullptr;
  result._r0.data = nullptr;
  result._r1 = 0;
  return result;
}
