// internal/concurrent.(*HashTrieMap[go.shape.struct { net/netip.isV6 bool; net/netip.zoneV6 string },go.shape.struct { internal/weak.u unsafe.Pointer }]).CompareAndDelete
// local variable allocation has failed, the output may be wrong!
bool __gostk internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___CompareAndDelete(
        internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___CompareAndDelete::_param41 ht,
        internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___CompareAndDelete::_param42 key,
        internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___CompareAndDelete::_param43 old)
{
  int v3; // r10
  int v4; // r1
  uintptr str; // r0
  internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___0 *root; // r2
  int v7; // r3
  internal_concurrent_equalFunc keyEqual; // r7
  bool isEntry; // t1
  int v10; // r11
  uintptr v11; // r5
  internal_concurrent_equalFunc valEqual; // r6
  internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___0 *v13; // r0
  uint j; // r1
  _BOOL4 v15; // r11
  uintptr v16; // r4
  sync_Mutex *m; // [sp+4h] [bp-48h]
  interface__0 ma; // [sp+4h] [bp-48h]
  interface__0 mb; // [sp+4h] [bp-48h]
  internal_concurrent__ptr_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___lookup::_param3 v20; // [sp+8h] [bp-44h]
  int v21; // [sp+8h] [bp-44h]
  char v22; // [sp+Ch] [bp-40h]
  char v23; // [sp+20h] [bp-2Ch]
  retval_1B1078 v24; // [sp+20h] [bp-2Ch]
  char v25; // [sp+28h] [bp-24h]
  uint hashShift; // [sp+2Ch] [bp-20h]
  uint hashShifta; // [sp+2Ch] [bp-20h]
  uint hashShiftb; // [sp+2Ch] [bp-20h]
  uintptr hash; // [sp+30h] [bp-1Ch]
  internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___CompareAndDelete::_param46 slot; // [sp+34h] [bp-18h]
  internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___CompareAndDelete::_param45 i; // [sp+38h] [bp-14h]
  internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___CompareAndDelete::_param45 ia; // [sp+38h] [bp-14h]
  internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___CompareAndDelete::_param49 parent; // [sp+3Ch] [bp-10h]
  internal_concurrent_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___0 *n; // [sp+40h] [bp-Ch]
  sync_Mutex *p_mu; // [sp+48h] [bp-4h]
  bool result; // [sp+64h] [bp+18h] OVERLAPPED
  char v37; // [sp+68h] [bp+1Ch]

  v4 = *(_DWORD *)(v3 + 8);
  *(_DWORD *)&v20.isV6 = ht->seed;
  *(_DWORD *)&v20.isV6 = (*(int (__gostk **)(string *))ht->keyHash)(&key.zoneV6);
  str = (uintptr)v20.zoneV6.str;
  hash = (uintptr)v20.zoneV6.str;
  while ( 2 )
  {
    root = ht->root;
    v7 = 32;
    while ( 1 )
    {
      if ( !v7 )
      {
        goto LABEL_x7C8;
      }

      i = root;
      isEntry = root->node.isEntry;
      v10 = **(char **)&key.isV6;
      hashShift = v7 - 4;
      v11 = str >> (v7 - 4);
      if ( (unsigned int)(v7 - 4) >= 256 )
      {
        LOBYTE(v11) = 0;
      }

      slot = &root->children[v11 & 0xF];
      sync_atomic_LoadPointer();
      if ( !*(_DWORD *)&v20.isV6 )
      {
        v37 = 0;
        return result;
      }

      if ( **(_BYTE **)&v20.isV6 )
      {
        break;
      }

      v7 = hashShift;
      root = *(internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___0 **)&v20.isV6;
      str = hash;
    }

    keyEqual = ht->keyEqual;
    m = *(sync_Mutex **)&v20.isV6;
    *(_DWORD *)&v20.isV6 = *(_DWORD *)(*(_DWORD *)&key.isV6 + 52);
    LOBYTE(v20.zoneV6.str) = key.zoneV6.str;
    v20.zoneV6.len = key.zoneV6.len;
    internal_concurrent__ptr_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___lookup(
      (internal_concurrent__ptr_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___lookup::_param2)m,
      v20,
      (internal_concurrent_equalFunc)old.u);
    if ( !v23 )
    {
      v37 = 0;
      return result;
    }

    p_mu = &i->mu;
    sync__ptr_Mutex_Lock(&i->mu);
    sync_atomic_LoadPointer();
    n = *(internal_concurrent_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___0 **)&v20.isV6;
    v20.isV6 = sync_atomic__ptr_Bool_Load(&i->dead);
    if ( v20.isV6 )
    {
      goto LABEL_x490;
    }

    if ( !n )
    {
LABEL_x67C:
      sync__ptr_Mutex_Unlock(p_mu);
      v37 = 0;
      return result;
    }

    if ( !n->node.isEntry )
    {
LABEL_x490:
      sync__ptr_Mutex_Unlock(p_mu);
      str = hash;
      continue;
    }

    break;
  }

  valEqual = ht->valEqual;
  *(_DWORD *)&v20.isV6 = *(_DWORD *)(*(_DWORD *)&key.isV6 + 52);
  LOBYTE(v20.zoneV6.str) = key.zoneV6.str;
  v20.zoneV6.len = key.zoneV6.len;
  v24 = internal_concurrent__ptr_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___compareAndDelete(
          n,
          v20,
          old,
          *(internal_concurrent_equalFunc *)&result,
          ht->keyEqual);
  if ( !v25 )
  {
    goto LABEL_x67C;
  }

  if ( *(_DWORD *)&v24._r1 )
  {
    sync_atomic_StorePointer(&slot->v, *(void **)&v24._r1);
    sync__ptr_Mutex_Unlock(p_mu);
    v37 = 1;
  }
  else
  {
    sync_atomic_StorePointer(&slot->v, nullptr);
    v13 = i;
    for ( j = hashShift; ; j = hashShifta )
    {
      if ( !v13->parent )
      {
        goto LABEL_x79C;
      }

      ia = v13;
      hashShiftb = j;
      v21 = *(_DWORD *)(*(_DWORD *)&key.isV6 + 56);
      internal_concurrent__ptr_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___empty(v13);
      if ( !v22 )
      {
        break;
      }

      if ( hashShiftb == 32 )
      {
        ma._type = (internal_abi_Type *)&RTYPE_string;
        ma.data = (void *)&stru_3762B8;
        runtime_gopanic(ma);

LABEL_x7C8:
        mb._type = (internal_abi_Type *)&RTYPE_string;
        mb.data = (void *)&stru_3762B8;
        runtime_gopanic(mb);
      }

      hashShifta = hashShiftb + 4;
      parent = ia->parent;
      v15 = parent->node.isEntry;
      sync__ptr_Mutex_Lock(&parent->mu);
      sync_atomic__ptr_Bool_Store(&ia->dead, 1);
      v16 = hash >> hashShifta;
      if ( hashShifta >= 256 )
      {
        LOBYTE(v16) = 0;
      }

      sync_atomic_StorePointer(&parent->children[v16 & 0xF].v, nullptr);
      sync__ptr_Mutex_Unlock(&ia->mu);
      v13 = parent;
    }

    v13 = ia;

LABEL_x79C:
    sync__ptr_Mutex_Unlock(&v13->mu);
    v37 = 1;
  }

  return result;
}
