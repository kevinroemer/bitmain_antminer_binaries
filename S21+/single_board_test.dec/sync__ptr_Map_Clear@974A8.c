// sync.(*Map).Clear
void __gostk sync__ptr_Map_Clear(sync_Map_1 *m)
{
  int v1; // r10
  int v2; // r1
  int state_low; // r11
  int *count; // r1
  int flags; // r0
  int v6; // r1
  int *v7; // r1
  int v8; // r0
  int v9; // r1
  runtime_hmap *h; // [sp+8h] [bp-1Ch]
  runtime_hmap *ha; // [sp+8h] [bp-1Ch]
  _DWORD v12[2]; // [sp+18h] [bp-Ch] BYREF
  void (**v13)(void); // [sp+20h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v13 = nullptr;
  state_low = SLOBYTE(m->mu.state);
  sync_atomic_LoadPointer();
  if ( h )
  {
    count = (int *)h->count;
    flags = h->flags;
  }
  else
  {
    count = nullptr;
    flags = 0;
  }

  if ( count )
  {
    v6 = *count;
  }
  else
  {
    v6 = 0;
  }

  if ( v6 || flags )
  {
    sync__ptr_Mutex_Lock(&m->mu);
    v12[0] = sync__ptr_Map_Clear_deferwrap1;
    v12[1] = m;
    v13 = (void (**)(void))v12;
    sync_atomic_LoadPointer();
    if ( h )
    {
      v7 = (int *)h->count;
      v8 = h->flags;
    }
    else
    {
      v7 = nullptr;
      v8 = 0;
    }

    if ( v7 )
    {
      v9 = *v7;
    }
    else
    {
      v9 = 0;
    }

    if ( v9 > 0 || v8 )
    {
      ha = (runtime_hmap *)runtime_newobject((internal_abi_Type *)&RTYPE_sync_readOnly);
      sync_atomic_StorePointer(&m->read.v, ha);
    }

    runtime_mapclear((internal_abi_MapType *)&RTYPE_map_interface___ptr_sync_entry, (runtime_hmap *)m->dirty);
    m->misses = 0;
    (*v13)();
  }
}
