// sync.(*poolChain).pushHead
void __gostk sync__ptr_poolChain_pushHead(sync_poolChain_1 *c, interface__0 val)
{
  sync_eface **v2; // r8
  int v3; // r10
  int v4; // r1
  sync_poolChainElt_0 *head; // r1
  sync_eface *v6; // r0
  sync_poolChainElt_0 *v7; // r2
  sync_poolChain_1 *v8; // r1
  int v_low; // r11
  int v10; // r1
  sync_eface *v11; // r0
  sync_poolChainElt_0 *v12; // r2
  sync_poolChain_1 *v13; // r1
  int newSize; // [sp+14h] [bp-Ch]
  sync_poolChainElt_0 *d; // [sp+18h] [bp-8h]
  sync_poolChainElt_0 *da; // [sp+18h] [bp-8h]
  sync_poolChainElt_0 *d2; // [sp+1Ch] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  head = c->head;
  if ( !c->head )
  {
    d = (sync_poolChainElt_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_sync_poolChainElt);
    v6 = (sync_eface *)runtime_makeslice((internal_abi_Type *)&RTYPE_sync_eface, 8, 8);
    v7 = d;
    d->poolDequeue.vals.len = 8;
    d->poolDequeue.vals.cap = 8;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier4();
      *v2 = v6;
      v2[1] = v7->poolDequeue.vals.array;
      v2[2] = (sync_eface *)v7;
      v8 = c;
      v2[3] = (sync_eface *)c->head;
    }
    else
    {
      v8 = c;
    }

    v7->poolDequeue.vals.array = v6;
    v8->head = v7;
    sync_atomic_StorePointer(&v8->tail.v, v7);
    head = d;
  }

  da = head;
  v_low = SLOBYTE(head->poolDequeue.headTail.v);
  if ( !sync__ptr_poolDequeue_pushHead(&head->poolDequeue, val) )
  {
    v10 = 2 * da->poolDequeue.vals.len;
    if ( v10 >= 1073741824 )
    {
      v10 = 1073741824;
    }

    newSize = v10;
    d2 = (sync_poolChainElt_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_sync_poolChainElt);
    sync_atomic_StorePointer(&d2->prev.v, da);
    v11 = (sync_eface *)runtime_makeslice((internal_abi_Type *)&RTYPE_sync_eface, newSize, newSize);
    v12 = d2;
    d2->poolDequeue.vals.len = newSize;
    d2->poolDequeue.vals.cap = newSize;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier4();
      *v2 = v11;
      v2[1] = v12->poolDequeue.vals.array;
      v2[2] = (sync_eface *)v12;
      v13 = c;
      v2[3] = (sync_eface *)c->head;
    }
    else
    {
      v13 = c;
    }

    v12->poolDequeue.vals.array = v11;
    v13->head = v12;
    sync_atomic_StorePointer(&da->next.v, v12);
    sync__ptr_poolDequeue_pushHead(&d2->poolDequeue, val);
  }
}
