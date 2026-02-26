// internal/concurrent.(*HashTrieMap[go.shape.struct { net/netip.isV6 bool; net/netip.zoneV6 string },go.shape.struct { internal/weak.u unsafe.Pointer }]).iter
// local variable allocation has failed, the output may be wrong!
bool __gostk internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___iter(
        internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___iter::_param53 ht,
        internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___iter::_param54 i,
        internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___iter::_param55 yield)
{
  int v3; // r10
  int v4; // r1
  int k; // r0
  char v6; // t1
  _BOOL4 isEntry; // r11
  bool (**v8)(go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string_, go_shape_struct__internal_weak_u_unsafe_Pointer_); // r0
  bool (*v9)(go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string_, go_shape_struct__internal_weak_u_unsafe_Pointer_); // r4
  bool (*v10)(go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string_, go_shape_struct__internal_weak_u_unsafe_Pointer_); // r5
  internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___iter::_param53 p_overflow; // [sp+4h] [bp-1Ch]
  bool (**v12)(go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string_, go_shape_struct__internal_weak_u_unsafe_Pointer_); // [sp+8h] [bp-18h]
  internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___iter::_param55 v13; // [sp+8h] [bp-18h]
  char v14; // [sp+14h] [bp-Ch]
  int j; // [sp+18h] [bp-8h]
  internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___iter::_param57 e; // [sp+1Ch] [bp-4h]
  bool yielda; // [sp+30h] [bp+10h] OVERLAPPED

  v4 = *(_DWORD *)(v3 + 8);
  for ( k = 0; k < 16; k = j + 1 )
  {
    j = k;
    v6 = *(_BYTE *)yield;
    isEntry = i->node.isEntry;
    p_overflow = (internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___iter::_param53)&yield[k + 5];
    sync_atomic_LoadPointer();
    v8 = v12;
    if ( v12 )
    {
      if ( *(_BYTE *)v12 )
      {
        while ( v8 )
        {
          e = (internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___iter::_param57)v8;
          v9 = v8[4];
          v10 = v8[5];
          LOBYTE(p_overflow) = *((_BYTE *)v8 + 8);
          v13 = (internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___iter::_param55)v8[3];
          v12 = (bool (**)(go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string_, go_shape_struct__internal_weak_u_unsafe_Pointer_))(**(int (__gostk ***)(internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___iter::_param53))&yielda)(p_overflow);
          if ( !v14 )
          {
            return yielda;
          }

          p_overflow = (internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___iter::_param53)&e->overflow;
          sync_atomic_LoadPointer();
          v8 = v12;
        }
      }
      else
      {
        internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___iter(
          ht,
          (internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___iter::_param54)i->children[12].v,
          v12);
        if ( !v14 )
        {
          return yielda;
        }
      }
    }
  }

  return yielda;
}
