// internal/concurrent.(*HashTrieMap[go.shape.struct { net/netip.isV6 bool; net/netip.zoneV6 string },go.shape.struct { internal/weak.u unsafe.Pointer }]).expand
internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___expand::_param38 __gostk internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___expand(
        internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___expand::_param35 ht,
        internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___expand::_param36 oldEntry,
        internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___expand::_param36 newEntry,
        uintptr newHash,
        uint hashShift,
        internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___expand::_param37 parent)
{
  internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__ **v6; // r8
  int v7; // r10
  int v8; // r1
  _BOOL4 isEntry; // r11
  int v10; // r0
  _BOOL4 v11; // r11
  internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__ *p_internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__; // r1
  internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__ *v13; // r0
  uintptr v14; // r0
  uint v15; // r2
  char v17; // t1
  _BOOL4 v18; // r11
  _BOOL4 v19; // r11
  unsigned int v20; // r3
  uintptr v21; // r5
  uint v22; // r6
  int v23; // r5
  int v24; // r6
  internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__ *v25; // r1
  internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__ *v26; // r0
  _BOOL4 v27; // r11
  int v28; // r11
  interface__0 typ; // [sp+4h] [bp-24h]
  uintptr oldHash; // [sp+10h] [bp-18h]
  internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___0 *hashShift_0; // [sp+18h] [bp-10h]
  sync_atomic_Pointer_go_shape_struct__internal_concurrent_isEntry_bool__ *ptr; // [sp+20h] [bp-8h]
  internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__ *nextIndirecta; // [sp+24h] [bp-4h]
  internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__ *nextIndirect; // [sp+24h] [bp-4h]
  internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___expand::_param38 parenta; // [sp+44h] [bp+1Ch]

  v8 = *(_DWORD *)(v7 + 8);
  isEntry = newEntry->node.isEntry;
  v10 = (*(int (__gostk **)(go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string_ *, uintptr))ht->keyHash)(
          &newEntry->key,
          ht->seed);
  if ( hashShift == v10 )
  {
    v17 = *(_BYTE *)newHash;
    v18 = oldEntry->node.isEntry;
    sync_atomic_StorePointer((void **)(newHash + 4), newEntry);
  }
  else
  {
    oldHash = v10;
    v11 = oldEntry->node.isEntry;
    p_internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__ = (internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__ *)runtime_newobject((internal_abi_Type *)&RTYPE_internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      v13 = (internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__ *)parenta;
      *v6 = (internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__ *)parenta;
    }
    else
    {
      v13 = (internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__ *)parenta;
    }

    p_internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__->parent = v13;
    v14 = oldHash;
    v15 = hashShift;
    while ( 1 )
    {
      if ( !parent )
      {
        typ._type = (internal_abi_Type *)&RTYPE_string;
        typ.data = &stru_3762B8.Hash;
        runtime_gopanic(typ);
      }

      v20 = (unsigned int)&parent[-1].children[15];
      v21 = v14 >> v20;
      v22 = v15 >> v20;
      if ( v20 >= 256 )
      {
        LOBYTE(v21) = 0;
        LOBYTE(v22) = 0;
      }

      v23 = v21 & 0xF;
      v24 = v22 & 0xF;
      if ( v24 != v23 )
      {
        break;
      }

      hashShift_0 = (internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___0 *)v20;
      nextIndirect = p_internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__;
      v25 = (internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__ *)runtime_newobject((internal_abi_Type *)&RTYPE_internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v26 = nextIndirect;
        *v6 = nextIndirect;
      }
      else
      {
        v26 = nextIndirect;
      }

      nextIndirecta = v25;
      v25->parent = v26;
      v19 = v26->node.isEntry;
      sync_atomic_StorePointer(&v26->children[v23].v, v25);
      v14 = oldHash;
      parent = hashShift_0;
      v15 = hashShift;
      p_internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__ = nextIndirecta;
    }

    v27 = p_internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__->node.isEntry;
    ptr = &p_internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__->children[v24];
    sync_atomic_StorePointer(
      &p_internal_concurrent_indirect_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer__->children[v23].v,
      newEntry);
    v28 = *(char *)newHash;
    sync_atomic_StorePointer(&ptr->v, (void *)newHash);
  }

  return parenta;
}
