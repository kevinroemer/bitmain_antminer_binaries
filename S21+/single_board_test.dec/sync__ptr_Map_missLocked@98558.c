// sync.(*Map).missLocked
void __gostk sync__ptr_Map_missLocked(sync_Map_1 *m)
{
  map_interface___ptr_sync_entry_0 *v1; // r8
  int v2; // r10
  int v3; // r1
  int v4; // r1
  map_interface___ptr_sync_entry_0 dirty; // r2
  int count; // r2
  sync_readOnly *p_sync_readOnly; // r1
  sync_Map_1 *v8; // r2
  map_interface___ptr_sync_entry_0 v9; // r3
  sync_Map_1 *v10; // r0
  map_interface___ptr_sync_entry_0 v11; // r1
  hash<interface__comma__ptr_sync_entry> *v12; // r1

  v3 = *(_DWORD *)(v2 + 8);
  v4 = m->misses + 1;
  m->misses = v4;
  dirty = m->dirty;
  if ( dirty )
  {
    count = dirty->count;
  }
  else
  {
    count = 0;
  }

  if ( count <= v4 )
  {
    p_sync_readOnly = (sync_readOnly *)runtime_newobject((internal_abi_Type *)&RTYPE_sync_readOnly);
    v8 = m;
    v9 = m->dirty;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      *v1 = v9;
    }

    p_sync_readOnly->m = v9;
    sync_atomic_StorePointer(&v8->read.v, p_sync_readOnly);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      v11 = m->dirty;
      runtime_gcWriteBarrier1();
      *v1 = v12;
    }
    else
    {
      v10 = m;
    }

    v10->dirty = nullptr;
    v10->misses = 0;
  }
}
