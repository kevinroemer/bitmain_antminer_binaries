// sync.(*Map).LoadAndDelete
// local variable allocation has failed, the output may be wrong!
retval_97BEC __gostk sync__ptr_Map_LoadAndDelete(sync_Map_1 *m, interface__0 key)
{
  int v2; // r10
  int v3; // r1
  int state_low; // r11
  runtime_hmap *count; // r1
  uint8 flags; // r0
  _BOOL4 r1; // r0
  sync_entry_0 *v8; // r1
  runtime_hmap *v9; // r1
  uint8 v10; // r0
  bool v11; // r0
  sync_entry_0 *v12; // r1
  runtime_hmap *h; // [sp+8h] [bp-1Ch]
  runtime_hmap *ha; // [sp+8h] [bp-1Ch]
  retval_82B68 v15; // [sp+10h] [bp-14h]
  retval_82B68 v16; // [sp+10h] [bp-14h]
  retval_82B68 v17; // [sp+10h] [bp-14h]
  uint8 v18; // [sp+19h] [bp-Bh]
  uint8 v19; // [sp+1Ah] [bp-Ah]
  bool ok; // [sp+1Bh] [bp-9h]
  sync_entry_0 *e; // [sp+1Ch] [bp-8h]
  sync_entry_0 *ea; // [sp+1Ch] [bp-8h]
  retval_97BEC value; // [sp+34h] [bp+10h] OVERLAPPED BYREF

  v3 = *(_DWORD *)(v2 + 8);
  state_low = SLOBYTE(m->mu.state);
  sync_atomic_LoadPointer();
  if ( h )
  {
    count = (runtime_hmap *)h->count;
    flags = h->flags;
  }
  else
  {
    count = nullptr;
    flags = 0;
  }

  v18 = flags;
  v15 = runtime_mapaccess2((internal_abi_MapType *)&RTYPE_map_interface___ptr_sync_entry, count, &key);
  r1 = v15._r1;
  v8 = *(sync_entry_0 **)v15._r0;
  if ( !v15._r1 )
  {
    if ( v18 )
    {
      sync__ptr_Mutex_Lock(&m->mu);
      sync_atomic_LoadPointer();
      if ( ha )
      {
        v9 = (runtime_hmap *)ha->count;
        v10 = ha->flags;
      }
      else
      {
        v9 = nullptr;
        v10 = 0;
      }

      v19 = v10;
      v16 = runtime_mapaccess2((internal_abi_MapType *)&RTYPE_map_interface___ptr_sync_entry, v9, &key);
      v11 = v16._r1;
      v12 = *(sync_entry_0 **)v16._r0;
      if ( !v16._r1 )
      {
        if ( v19 )
        {
          v17 = runtime_mapaccess2(
                  (internal_abi_MapType *)&RTYPE_map_interface___ptr_sync_entry,
                  (runtime_hmap *)m->dirty,
                  &key);
          e = *(sync_entry_0 **)v17._r0;
          runtime_mapdelete(
            (internal_abi_MapType *)&RTYPE_map_interface___ptr_sync_entry,
            (runtime_hmap *)m->dirty,
            &key);
          sync__ptr_Map_missLocked(m);
          v11 = v17._r1;
          v12 = e;
        }
      }

      ea = v12;
      ok = v11;
      sync__ptr_Mutex_Unlock(&m->mu);
      r1 = ok;
      v8 = ea;
    }
  }

  if ( r1 )
  {
    return sync__ptr_entry_delete(v8);
  }

  memset(&value, 0, 9);
  return value;
}
