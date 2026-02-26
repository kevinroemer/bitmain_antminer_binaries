// internal/concurrent.(*HashTrieMap[go.shape.struct { net/netip.isV6 bool; net/netip.zoneV6 string },go.shape.struct { internal/weak.u unsafe.Pointer }]).LoadOrStore
// local variable allocation has failed, the output may be wrong!
retval_1B0A08 __gostk internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___LoadOrStore(
        internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___LoadOrStore::_param26 ht,
        internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___LoadOrStore::_param27 key,
        internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___LoadOrStore::_param28 value)
{
  __int32 *v3; // r8
  int v4; // r10
  int v5; // r1
  uint8 *str; // r0
  sync_atomic_Pointer_go_shape_struct__internal_concurrent_isEntry_bool___0 *v7; // r1
  internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___0 *root; // r3
  int v9; // r4
  internal_concurrent_equalFunc keyEqual; // r7
  int v11; // r5
  _BOOL4 v12; // r11
  char v; // t1
  int v14; // r11
  internal_concurrent_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___0 *v15; // r0
  int v16; // r1
  bool isEntry; // t1
  int v18; // r11
  unsigned int v19; // r5
  internal_concurrent_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___0 *v20; // r0
  internal_concurrent_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__ *p_internal_concurrent_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__; // r0
  uint8 *v22; // r1
  unsafe_Pointer v23; // r2
  sync_Mutex *m; // [sp+4h] [bp-54h]
  interface__0 ma; // [sp+4h] [bp-54h]
  interface__0 mb; // [sp+4h] [bp-54h]
  internal_concurrent__ptr_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___lookup::_param3 v27; // [sp+8h] [bp-50h]
  retval_1B1214 parent; // [sp+18h] [bp-40h]
  internal_concurrent_equalFunc parentb; // [sp+18h] [bp-40h]
  retval_1B1214 parenta; // [sp+18h] [bp-40h]
  void *v31; // [sp+20h] [bp-38h]
  char v32; // [sp+26h] [bp-32h]
  uint hash; // [sp+2Ch] [bp-2Ch]
  unsafe_Pointer u; // [sp+30h] [bp-28h]
  internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___LoadOrStore::_param31 slot; // [sp+34h] [bp-24h]
  internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___LoadOrStore::_param31 slota; // [sp+34h] [bp-24h]
  internal_concurrent_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___0 *v37; // [sp+38h] [bp-20h]
  internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___LoadOrStore::_param30 i; // [sp+3Ch] [bp-1Ch]
  __int32 len; // [sp+40h] [bp-18h]
  internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___LoadOrStore::_param33 oldEntry; // [sp+44h] [bp-14h]
  sync_Mutex *p_mu; // [sp+48h] [bp-10h]
  _DWORD v42[2]; // [sp+4Ch] [bp-Ch] BYREF
  void (**v43)(void); // [sp+54h] [bp-4h]
  retval_1B0A08 result; // [sp+70h] [bp+18h] OVERLAPPED
  char v45; // [sp+78h] [bp+20h]

  v5 = *(_DWORD *)(v4 + 8);
  v43 = nullptr;
  *(_DWORD *)&result.loaded = 0;
  v45 = 0;
  *(_DWORD *)&v27.isV6 = ht->seed;
  *(_DWORD *)&v27.isV6 = (*(int (__gostk **)(string *))ht->keyHash)(&key.zoneV6);
  str = v27.zoneV6.str;
  hash = (uint)v27.zoneV6.str;
  v7 = nullptr;
  while ( 2 )
  {
    root = ht->root;
    v9 = 32;
    while ( 1 )
    {
      i = root;
      if ( !v9 )
      {
        v11 = 0;
        goto LABEL_xB0C;
      }

      isEntry = root->node.isEntry;
      v18 = **(char **)&key.isV6;
      v19 = (unsigned int)str >> (v9 - 4);
      if ( (unsigned int)(v9 - 4) >= 256 )
      {
        LOBYTE(v19) = 0;
      }

      slota = &root->children[v19 & 0xF];
      sync_atomic_LoadPointer();
      if ( !*(_DWORD *)&v27.isV6 )
      {
        root = i;
        v11 = 1;
        v7 = slota;
        v9 -= 4;
        goto LABEL_xB0C;
      }

      if ( **(_BYTE **)&v27.isV6 )
      {
        break;
      }

      v9 -= 4;
      root = *(internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___0 **)&v27.isV6;
      v7 = slota;
      str = (uint8 *)hash;
    }

    keyEqual = ht->keyEqual;
    m = *(sync_Mutex **)&v27.isV6;
    *(_DWORD *)&v27.isV6 = *(_DWORD *)(*(_DWORD *)&key.isV6 + 20);
    LOBYTE(v27.zoneV6.str) = key.zoneV6.str;
    v27.zoneV6.len = key.zoneV6.len;
    parent = internal_concurrent__ptr_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___lookup(
               (internal_concurrent__ptr_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___lookup::_param2)m,
               v27,
               (internal_concurrent_equalFunc)value.u);
    if ( (_BYTE)v31 )
    {
      *(_DWORD *)&result.loaded = *(_DWORD *)&parent._r1;
      v45 = 1;
      return result;
    }

    root = i;
    v11 = 1;
    v7 = slota;
    v9 -= 4;

LABEL_xB0C:
    if ( !v11 )
    {
      goto LABEL_xDF8;
    }

    slot = v7;
    v12 = root->node.isEntry;
    p_mu = &root->mu;
    sync__ptr_Mutex_Lock(&root->mu);
    v = (char)slot->v;
    v14 = **(char **)&key.isV6;
    sync_atomic_LoadPointer();
    v15 = *(internal_concurrent_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___0 **)&v27.isV6;
    oldEntry = *(internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___LoadOrStore::_param33 *)&v27.isV6;
    if ( !*(_DWORD *)&v27.isV6 || **(_BYTE **)&v27.isV6 )
    {
      v27.isV6 = sync_atomic__ptr_Bool_Load(&i->dead);
      v16 = !v27.isV6;
      v15 = oldEntry;
    }
    else
    {
      v16 = 0;
    }

    if ( !v16 )
    {
      sync__ptr_Mutex_Unlock(p_mu);
      str = (uint8 *)hash;
      v7 = slot;
      continue;
    }

    break;
  }

  v42[0] = internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___LoadOrStore_deferwrap1;
  v42[1] = p_mu;
  v43 = (void (**)(void))v42;
  if ( v15 )
  {
    v15->node.isEntry;
    if ( v15->node.isEntry )
    {
      *(_DWORD *)&v27.isV6 = *(_DWORD *)(*(_DWORD *)&key.isV6 + 20);
      LOBYTE(v27.zoneV6.str) = key.zoneV6.str;
      v27.zoneV6.len = key.zoneV6.len;
      parentb = ht->keyEqual;
      parenta = internal_concurrent__ptr_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___lookup(
                  v15,
                  v27,
                  (internal_concurrent_equalFunc)value.u);
      if ( (_BYTE)v31 )
      {
        *(_DWORD *)&result.loaded = *(_DWORD *)&parenta._r1;
        v45 = 1;
        (*v43)();
        return result;
      }

      v20 = oldEntry;
      goto LABEL_xCD0;
    }

    ma._type = (internal_abi_Type *)&RTYPE_string;
    ma.data = "Y&1";
    runtime_gopanic(ma);

LABEL_xDF8:
    mb._type = (internal_abi_Type *)&RTYPE_string;
    mb.data = (void *)&stru_3762B8;
    runtime_gopanic(mb);
    runtime_deferreturn();
    return result;
  }

  v20 = nullptr;

LABEL_xCD0:
  v37 = v20;
  v32 = (char)key.zoneV6.str;
  u = value.u;
  len = key.zoneV6.len;
  p_internal_concurrent_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__ = (internal_concurrent_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__ *)runtime_newobject((internal_abi_Type *)&RTYPE_internal_concurrent_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__);
  p_internal_concurrent_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__->node.isEntry = 1;
  p_internal_concurrent_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__->key.isV6 = v32;
  p_internal_concurrent_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__->key.zoneV6.len = (__int32)u;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v22 = (uint8 *)len;
    *v3 = len;
    v23 = result.result.u;
    v3[1] = (__int32)result.result.u;
  }
  else
  {
    v22 = (uint8 *)len;
    v23 = result.result.u;
  }

  p_internal_concurrent_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__->key.zoneV6.str = v22;
  p_internal_concurrent_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__->value.u = v23;
  if ( v37 )
  {
    internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___expand(
      ht,
      *(internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___expand::_param36 *)(*(_DWORD *)&key.isV6 + 28),
      v37,
      (uintptr)p_internal_concurrent_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__,
      hash,
      (internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___expand::_param37)v9);
    sync_atomic_StorePointer(&slot->v, v31);
  }
  else
  {
    sync_atomic_StorePointer(
      &slot->v,
      p_internal_concurrent_entry_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__);
  }

  *(_DWORD *)&result.loaded = result.result.u;
  v45 = 0;
  (*v43)();
  return result;
}
