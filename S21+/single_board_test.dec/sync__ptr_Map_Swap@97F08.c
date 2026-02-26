// sync.(*Map).Swap
// local variable allocation has failed, the output may be wrong!
retval_97F08 __gostk sync__ptr_Map_Swap(sync_Map_1 *m, interface__0 key, interface__0 value)
{
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  int state_low; // r11
  runtime_hmap *type; // r0
  void *data; // r0
  runtime_hmap *v9; // r1
  char v10; // r0
  char v11; // t1
  void **v12; // r1
  char *v13; // r0
  char v14; // t1
  internal_abi_Type *v15; // r1
  internal_abi_Type *v16; // r0
  bool v17; // r2
  sync_readOnly *p_sync_readOnly; // r1
  runtime_hmap *v19; // r0
  interface_ *p_interface_; // r2
  void *v21; // r0
  char *v22; // r0
  char v23; // t1
  sync_entry *v24; // r1
  int v25; // r11
  interface__0 *dst; // [sp+8h] [bp-34h]
  runtime_hmap **dsta; // [sp+8h] [bp-34h]
  retval_97E74 src; // [sp+Ch] [bp-30h]
  internal_abi_Type **srca; // [sp+Ch] [bp-30h]
  internal_abi_Type **srcb; // [sp+Ch] [bp-30h]
  retval_82B68 v31; // [sp+10h] [bp-2Ch]
  retval_82B68 v32; // [sp+10h] [bp-2Ch]
  retval_82B68 v33; // [sp+10h] [bp-2Ch]
  char v34; // [sp+1Ah] [bp-22h]
  bool v35; // [sp+1Bh] [bp-21h]
  internal_abi_Type *v36; // [sp+1Ch] [bp-20h]
  runtime_hmap *v37; // [sp+20h] [bp-1Ch]
  sync_entry *p_sync_entry; // [sp+24h] [bp-18h]
  void **ptr; // [sp+28h] [bp-14h]
  internal_abi_Type *v40; // [sp+2Ch] [bp-10h]
  interface__0 *i; // [sp+34h] [bp-8h]
  interface_ *v42; // [sp+38h] [bp-4h]
  retval_97F08 previous; // [sp+54h] [bp+18h] OVERLAPPED BYREF

  v5 = *(_DWORD *)(v4 + 8);
  dst = (interface__0 *)runtime_newobject((internal_abi_Type *)&RTYPE_interface_);
  i = dst;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_wbMove((internal_abi_Type *)&RTYPE_interface_, dst, &value);
  }

  ((void (*)(void))loc_8F0C4)();
  state_low = SLOBYTE(m->mu.state);
  sync_atomic_LoadPointer();
  if ( dst )
  {
    type = (runtime_hmap *)dst->_type;
  }
  else
  {
    type = nullptr;
  }

  v31 = runtime_mapaccess2((internal_abi_MapType *)&RTYPE_map_interface___ptr_sync_entry, type, &key);
  if ( v31._r1 && (src = sync__ptr_entry_trySwap((sync_entry_0 *)*(_DWORD *)v31._r0, i), src._r1) )
  {
    if ( src._r0 )
    {
      data = src._r0->data;
      previous.previous._type = src._r0->_type;
      previous.previous.data = data;
      previous.loaded = 1;
    }
    else
    {
      memset(&previous, 0, 9);
    }
  }
  else
  {
    sync__ptr_Mutex_Lock(&m->mu);
    sync_atomic_LoadPointer();
    if ( dsta )
    {
      v9 = *dsta;
      v10 = *((_BYTE *)dsta + 4);
    }
    else
    {
      v9 = nullptr;
      v10 = 0;
    }

    v34 = v10;
    v37 = v9;
    v32 = runtime_mapaccess2((internal_abi_MapType *)&RTYPE_map_interface___ptr_sync_entry, v9, &key);
    if ( v32._r1 )
    {
      ptr = *(void ***)v32._r0;
      v11 = **(_BYTE **)v32._r0;
      if ( sync_atomic_CompareAndSwapPointer(*(void ***)v32._r0, sync_expunged, nullptr) )
      {
        v13 = (char *)runtime_mapassign(
                        (internal_abi_MapType *)&RTYPE_map_interface___ptr_sync_entry,
                        (runtime_hmap *)m->dirty,
                        &key);
        v14 = *v13;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v12 = ptr;
          *v3 = ptr;
          v3[1] = *(_DWORD *)v13;
        }
        else
        {
          v12 = ptr;
        }

        *(_DWORD *)v13 = v12;
      }
      else
      {
        v12 = ptr;
      }

      srca = (internal_abi_Type **)sync_atomic_SwapPointer(v12, i);
      if ( srca )
      {
        v15 = *srca;
        v16 = srca[1];
      }
      else
      {
        v15 = nullptr;
        v16 = nullptr;
      }

      v17 = srca != nullptr;
    }
    else
    {
      v33 = runtime_mapaccess2(
              (internal_abi_MapType *)&RTYPE_map_interface___ptr_sync_entry,
              (runtime_hmap *)m->dirty,
              &key);
      if ( v33._r1 )
      {
        v25 = **(char **)v33._r0;
        srcb = (internal_abi_Type **)sync_atomic_SwapPointer(*(void ***)v33._r0, i);
        if ( srcb )
        {
          v15 = *srcb;
          v16 = srcb[1];
        }
        else
        {
          v15 = nullptr;
          v16 = nullptr;
        }

        v17 = srcb != nullptr;
      }
      else
      {
        if ( !v34 )
        {
          sync__ptr_Map_dirtyLocked(m);
          p_sync_readOnly = (sync_readOnly *)runtime_newobject((internal_abi_Type *)&RTYPE_sync_readOnly);
          if ( *(_DWORD *)&runtime_writeBarrier.enabled )
          {
            runtime_gcWriteBarrier1();
            v19 = v37;
            *v3 = v37;
          }
          else
          {
            v19 = v37;
          }

          p_sync_readOnly->m = v19;
          p_sync_readOnly->amended = 1;
          sync_atomic_StorePointer(&m->read.v, p_sync_readOnly);
        }

        p_interface_ = (interface_ *)runtime_newobject((internal_abi_Type *)&RTYPE_interface_);
        v21 = i->data;
        p_interface_->type = i->_type;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier1();
          *v3 = v21;
        }

        v42 = p_interface_;
        p_interface_->data = v21;
        p_sync_entry = (sync_entry *)runtime_newobject((internal_abi_Type *)&RTYPE_sync_entry);
        sync_atomic_StorePointer(&p_sync_entry->p.v, v42);
        v22 = (char *)runtime_mapassign(
                        (internal_abi_MapType *)&RTYPE_map_interface___ptr_sync_entry,
                        (runtime_hmap *)m->dirty,
                        &key);
        v23 = *v22;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v24 = p_sync_entry;
          *v3 = p_sync_entry;
          v3[1] = *(_DWORD *)v22;
        }
        else
        {
          v24 = p_sync_entry;
        }

        *(_DWORD *)v22 = v24;
        v15 = nullptr;
        v17 = 0;
        v16 = nullptr;
      }
    }

    v40 = v16;
    v36 = v15;
    v35 = v17;
    sync__ptr_Mutex_Unlock(&m->mu);
    previous.previous._type = v36;
    previous.previous.data = v40;
    previous.loaded = v35;
  }

  return previous;
}
