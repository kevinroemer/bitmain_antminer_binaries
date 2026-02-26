// sync.(*Pool).Put
void __gostk sync__ptr_Pool_Put(sync_Pool_0 *p, interface__0 x)
{
  void **v2; // r8
  int v3; // r10
  int v4; // r1
  sync_poolLocal_0 *v5; // r0
  internal_abi_Type *type; // r1
  void *data; // r1
  sync_poolLocal_0 *val; // [sp+8h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( x._type )
  {
    val = sync__ptr_Pool_pin(p)._r0;
    v5 = val;
    if ( val->poolLocalInternal.private._type )
    {
      type = val->poolLocalInternal.private._type;
      sync__ptr_poolChain_pushHead(&val->poolLocalInternal.shared, x);
    }
    else
    {
      val->poolLocalInternal.private._type = x._type;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        data = x.data;
        *v2 = x.data;
        v2[1] = v5->poolLocalInternal.private.data;
      }
      else
      {
        data = x.data;
      }

      v5->poolLocalInternal.private.data = data;
    }

    sync_runtime_procUnpin();
  }
}
