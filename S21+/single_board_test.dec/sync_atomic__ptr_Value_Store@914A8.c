// sync/atomic.(*Value).Store
void __gostk sync_atomic__ptr_Value_Store(sync_atomic_Value_1 *v, interface__0 val)
{
  int v2; // r10
  int v3; // r1
  int type_low; // r11
  interface__0 ptr; // [sp+4h] [bp-10h]
  interface__0 ptra; // [sp+4h] [bp-10h]
  internal_abi_Type *old; // [sp+8h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  if ( !val._type )
  {
    goto LABEL_x598;
  }

  while ( 1 )
  {
    while ( 1 )
    {
      type_low = SLOBYTE(v->v._type);
      sync_atomic_LoadPointer();
      if ( !old )
      {
        break;
      }

      if ( old != (internal_abi_Type *)sync_atomic_firstStoreInProgress )
      {
        if ( val._type == old )
        {
          sync_atomic_StorePointer(&v->v.data, val.data);
          return;
        }

        ptr._type = (internal_abi_Type *)&RTYPE_string;
        ptr.data = &sSyncAtomicStor_5;
        runtime_gopanic(ptr);

LABEL_x598:
        ptra._type = (internal_abi_Type *)&RTYPE_string;
        ptra.data = &sSyncAtomicStor_4;
        runtime_gopanic(ptra);
      }
    }

    sync_atomic_runtime_procPin();
    if ( sync_atomic_CompareAndSwapPointer((void **)&v->v._type, nullptr, sync_atomic_firstStoreInProgress) )
    {
      break;
    }

    sync_atomic_runtime_procUnpin();
  }

  sync_atomic_StorePointer(&v->v.data, val.data);
  sync_atomic_StorePointer((void **)&v->v._type, val._type);
  sync_atomic_runtime_procUnpin();
}
