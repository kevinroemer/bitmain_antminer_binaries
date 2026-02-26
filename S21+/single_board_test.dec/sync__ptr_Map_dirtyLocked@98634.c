// sync.(*Map).dirtyLocked
void __gostk sync__ptr_Map_dirtyLocked(sync_Map_1 *m)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  int *v4; // r0
  int v5; // r1
  runtime_hmap *v6; // r1
  sync_Map_1 *v7; // r2
  char *v8; // r0
  char v9; // t1
  sync_entry_0 *v10; // r1
  int **hint; // [sp+8h] [bp-54h]
  internal_abi_Type *k__type; // [sp+14h] [bp-48h]
  runtime_hmap *read; // [sp+18h] [bp-44h]
  int read_4; // [sp+1Ch] [bp-40h]
  sync_entry_0 *e; // [sp+20h] [bp-3Ch]
  _DWORD key[2]; // [sp+24h] [bp-38h] BYREF
  runtime_hiter it; // [sp+2Ch] [bp-30h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  if ( !m->dirty )
  {
    sync_atomic_LoadPointer();
    if ( hint )
    {
      v4 = *hint;
    }
    else
    {
      v4 = nullptr;
    }

    read = (runtime_hmap *)v4;
    if ( v4 )
    {
      v5 = *v4;
    }
    else
    {
      v5 = 0;
    }

    v6 = runtime_makemap((internal_abi_MapType *)&RTYPE_map_interface___ptr_sync_entry, v5, nullptr);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v6;
      v7 = m;
      v1[1] = m->dirty;
    }
    else
    {
      v7 = m;
    }

    v7->dirty = (map_interface___ptr_sync_entry_0)v6;
    ((void (__fastcall *)(_DWORD, runtime_hiter *))loc_8ECA0)(0, &it);
    runtime_mapiterinit((internal_abi_MapType *)&RTYPE_map_interface___ptr_sync_entry, read, &it);
    while ( it.key )
    {
      e = *(sync_entry_0 **)it.elem;
      k__type = *(internal_abi_Type **)it.key;
      read_4 = *((_DWORD *)it.key + 1);
      if ( !sync__ptr_entry_tryExpungeLocked(*(sync_entry_0 **)it.elem) )
      {
        key[0] = k__type;
        key[1] = read_4;
        v8 = (char *)runtime_mapassign(
                       (internal_abi_MapType *)&RTYPE_map_interface___ptr_sync_entry,
                       (runtime_hmap *)m->dirty,
                       key);
        v9 = *v8;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          v10 = e;
          *v1 = e;
          v1[1] = *(_DWORD *)v8;
        }
        else
        {
          v10 = e;
        }

        *(_DWORD *)v8 = v10;
      }

      runtime_mapiternext(&it);
    }
  }
}
