// sync.(*poolChain).popTail
retval_99DAC __gostk sync__ptr_poolChain_popTail(sync_poolChain_1 *c)
{
  int v1; // r10
  int v2; // r1
  int head_low; // r11
  sync_poolChainElt_0 *v4; // r0
  int v_low; // r11
  sync_poolChainElt_0 *old; // [sp+8h] [bp-18h]
  retval_99DAC olda; // [sp+8h] [bp-18h]
  sync_poolDequeue_1 *d; // [sp+14h] [bp-Ch]
  sync_poolChainElt_0 *d2; // [sp+18h] [bp-8h]
  retval_99DAC result; // [sp+28h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  head_low = SLOBYTE(c->head);
  sync_atomic_LoadPointer();
  v4 = old;
  if ( old )
  {
    while ( 1 )
    {
      d = &v4->poolDequeue;
      v_low = SLOBYTE(v4->poolDequeue.headTail.v);
      sync_atomic_LoadPointer();
      d2 = old;
      olda = sync__ptr_poolDequeue_popTail(d);
      if ( olda._r1 )
      {
        break;
      }

      if ( !d2 )
      {
        result._r0._type = nullptr;
        result._r0.data = nullptr;
        result._r1 = 0;
        return result;
      }

      if ( sync_atomic_CompareAndSwapPointer(&c->tail.v, d, d2) )
      {
        sync_atomic_StorePointer(&d2->prev.v, nullptr);
      }

      v4 = d2;
    }

    return olda;
  }
  else
  {
    result._r0._type = nullptr;
    result._r0.data = nullptr;
    result._r1 = 0;
  }

  return result;
}
