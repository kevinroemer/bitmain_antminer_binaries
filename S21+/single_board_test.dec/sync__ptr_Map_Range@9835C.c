// sync.(*Map).Range
void __gostk sync__ptr_Map_Range(sync_Map_1 *m, funcinterface__comma_interface__bool f)
{
  map_interface___ptr_sync_entry_0 *v2; // r8
  int v3; // r10
  int v4; // r1
  int state_low; // r11
  signed __int32 count; // r2
  int flags; // r3
  signed __int32 v8; // r1
  int v9; // r0
  sync_readOnly *p_sync_readOnly; // r1
  map_interface___ptr_sync_entry_0 v11; // r0
  sync_Map_1 *v12; // r0
  map_interface___ptr_sync_entry_0 dirty; // r1
  hash<interface__comma__ptr_sync_entry> *v14; // r1
  runtime_hmap *v15; // r2
  runtime_hmap *h; // [sp+8h] [bp-50h]
  retval_97420 ha; // [sp+8h] [bp-50h]
  internal_abi_Type *k__type; // [sp+18h] [bp-40h]
  map_interface___ptr_sync_entry_0 read; // [sp+1Ch] [bp-3Ch]
  int read_4; // [sp+20h] [bp-38h]
  runtime_hiter it; // [sp+28h] [bp-30h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  state_low = SLOBYTE(m->mu.state);
  sync_atomic_LoadPointer();
  if ( h )
  {
    count = h->count;
    flags = h->flags;
  }
  else
  {
    flags = 0;
  }

  if ( flags )
  {
    sync__ptr_Mutex_Lock(&m->mu);
    sync_atomic_LoadPointer();
    if ( h )
    {
      v8 = h->count;
      v9 = h->flags;
    }
    else
    {
      v9 = 0;
    }

    if ( v9 )
    {
      read = m->dirty;
      p_sync_readOnly = (sync_readOnly *)runtime_newobject((internal_abi_Type *)&RTYPE_sync_readOnly);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v11 = read;
        *v2 = read;
      }
      else
      {
        v11 = read;
      }

      p_sync_readOnly->m = v11;
      sync_atomic_StorePointer(&m->read.v, p_sync_readOnly);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        dirty = m->dirty;
        runtime_gcWriteBarrier1();
        *v2 = v14;
      }
      else
      {
        v12 = m;
      }

      v12->dirty = nullptr;
      v12->misses = 0;
    }

    sync__ptr_Mutex_Unlock(&m->mu);
  }

  ((void (__fastcall *)(_DWORD, runtime_hiter *))loc_8ECA0)(0, &it);
  runtime_mapiterinit((internal_abi_MapType *)&RTYPE_map_interface___ptr_sync_entry, v15, &it);
  while ( it.key )
  {
    k__type = *(internal_abi_Type **)it.key;
    read_4 = *((_DWORD *)it.key + 1);
    ha = sync__ptr_entry_load((sync_entry_0 *)*(_DWORD *)it.elem);
    if ( ha.ok
      && !((unsigned __int8 (__gostk *)(internal_abi_Type *, int, internal_abi_Type *, void *))*f)(
            k__type,
            read_4,
            ha.value._type,
            ha.value.data) )
    {
      break;
    }

    runtime_mapiternext(&it);
  }
}
