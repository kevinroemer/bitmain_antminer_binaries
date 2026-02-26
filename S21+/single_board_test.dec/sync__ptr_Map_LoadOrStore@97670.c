// sync.(*Map).LoadOrStore
// local variable allocation has failed, the output may be wrong!
retval_97670 __gostk sync__ptr_Map_LoadOrStore(sync_Map_1 *m, interface__0 key, interface__0 value)
{
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  int state_low; // r11
  runtime_hmap *count; // r0
  runtime_hmap *v8; // r1
  uint8 flags; // r0
  char v10; // t1
  sync_entry_0 *v11; // r1
  char *v12; // r0
  char v13; // t1
  internal_abi_Type *type; // r0
  bool loaded; // r1
  void *data; // r2
  sync_readOnly *p_sync_readOnly; // r1
  runtime_hmap *v18; // r0
  interface_ *p_interface_; // r0
  void *v20; // r2
  char *v21; // r0
  char v22; // t1
  sync_entry *v23; // r1
  runtime_hmap *h; // [sp+8h] [bp-34h]
  runtime_hmap *ha; // [sp+8h] [bp-34h]
  retval_82B68 v26; // [sp+10h] [bp-2Ch]
  retval_97670 v27; // [sp+10h] [bp-2Ch]
  retval_82B68 v28; // [sp+10h] [bp-2Ch]
  retval_97A54 v29; // [sp+10h] [bp-2Ch]
  retval_82B68 v30; // [sp+10h] [bp-2Ch]
  retval_97A54 v31; // [sp+10h] [bp-2Ch]
  uint8 v32; // [sp+1Eh] [bp-1Eh]
  bool v33; // [sp+1Fh] [bp-1Dh]
  internal_abi_Type *v34; // [sp+20h] [bp-1Ch]
  runtime_hmap *v35; // [sp+24h] [bp-18h]
  sync_entry *p_sync_entry; // [sp+28h] [bp-14h]
  sync_entry_0 *v37; // [sp+2Ch] [bp-10h]
  void *v38; // [sp+30h] [bp-Ch]
  interface_ *v39; // [sp+38h] [bp-4h]
  retval_97670 actual; // [sp+54h] [bp+18h] OVERLAPPED

  v5 = *(_DWORD *)(v4 + 8);
  state_low = SLOBYTE(m->mu.state);
  sync_atomic_LoadPointer();
  if ( h )
  {
    count = (runtime_hmap *)h->count;
  }
  else
  {
    count = nullptr;
  }

  v26 = runtime_mapaccess2((internal_abi_MapType *)&RTYPE_map_interface___ptr_sync_entry, count, &key);
  if ( v26._r1 )
  {
    v27 = (retval_97670)sync__ptr_entry_tryLoadOrStore((sync_entry_0 *)*(_DWORD *)v26._r0, value);
    if ( *(&v27.loaded + 1) )
    {
      return v27;
    }
  }

  sync__ptr_Mutex_Lock(&m->mu);
  sync_atomic_LoadPointer();
  if ( ha )
  {
    v8 = (runtime_hmap *)ha->count;
    flags = ha->flags;
  }
  else
  {
    v8 = nullptr;
    flags = 0;
  }

  v32 = flags;
  v35 = v8;
  v28 = runtime_mapaccess2((internal_abi_MapType *)&RTYPE_map_interface___ptr_sync_entry, v8, &key);
  if ( v28._r1 )
  {
    v37 = *(sync_entry_0 **)v28._r0;
    v10 = **(_BYTE **)v28._r0;
    if ( sync_atomic_CompareAndSwapPointer(*(void ***)v28._r0, sync_expunged, nullptr) )
    {
      v12 = (char *)runtime_mapassign(
                      (internal_abi_MapType *)&RTYPE_map_interface___ptr_sync_entry,
                      (runtime_hmap *)m->dirty,
                      &key);
      v13 = *v12;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v11 = v37;
        *v3 = v37;
        v3[1] = *(_DWORD *)v12;
      }
      else
      {
        v11 = v37;
      }

      *(_DWORD *)v12 = v11;
    }
    else
    {
      v11 = v37;
    }

    v29 = sync__ptr_entry_tryLoadOrStore(v11, value);
    type = v29.actual._type;
    loaded = v29.loaded;
    data = v29.actual.data;
  }
  else
  {
    v30 = runtime_mapaccess2(
            (internal_abi_MapType *)&RTYPE_map_interface___ptr_sync_entry,
            (runtime_hmap *)m->dirty,
            &key);
    if ( v30._r1 )
    {
      v31 = sync__ptr_entry_tryLoadOrStore((sync_entry_0 *)*(_DWORD *)v30._r0, value);
      sync__ptr_Map_missLocked(m);
      type = v31.actual._type;
      loaded = v31.loaded;
      data = v31.actual.data;
    }
    else
    {
      if ( !v32 )
      {
        sync__ptr_Map_dirtyLocked(m);
        p_sync_readOnly = (sync_readOnly *)runtime_newobject((internal_abi_Type *)&RTYPE_sync_readOnly);
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          v18 = v35;
          *v3 = v35;
        }
        else
        {
          v18 = v35;
        }

        p_sync_readOnly->m = v18;
        p_sync_readOnly->amended = 1;
        sync_atomic_StorePointer(&m->read.v, p_sync_readOnly);
      }

      p_interface_ = (interface_ *)runtime_newobject((internal_abi_Type *)&RTYPE_interface_);
      p_interface_->type = value._type;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v20 = value.data;
        *v3 = value.data;
      }
      else
      {
        v20 = value.data;
      }

      v39 = p_interface_;
      p_interface_->data = v20;
      p_sync_entry = (sync_entry *)runtime_newobject((internal_abi_Type *)&RTYPE_sync_entry);
      sync_atomic_StorePointer(&p_sync_entry->p.v, v39);
      v21 = (char *)runtime_mapassign(
                      (internal_abi_MapType *)&RTYPE_map_interface___ptr_sync_entry,
                      (runtime_hmap *)m->dirty,
                      &key);
      v22 = *v21;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v23 = p_sync_entry;
        *v3 = p_sync_entry;
        v3[1] = *(_DWORD *)v21;
      }
      else
      {
        v23 = p_sync_entry;
      }

      *(_DWORD *)v21 = v23;
      type = value._type;
      loaded = 0;
      data = value.data;
    }
  }

  v38 = data;
  v34 = type;
  v33 = loaded;
  sync__ptr_Mutex_Unlock(&m->mu);
  actual.actual._type = v34;
  actual.actual.data = v38;
  actual.loaded = v33;
  return actual;
}
