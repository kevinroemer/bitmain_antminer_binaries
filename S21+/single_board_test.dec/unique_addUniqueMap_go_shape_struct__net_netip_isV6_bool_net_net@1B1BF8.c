// unique.addUniqueMap[go.shape.struct { net/netip.isV6 bool; net/netip.zoneV6 string }].func1.1
bool __gostk unique_addUniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string___func1_1(
        unique_addUniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string___func1_1::_param5 key,
        unique_addUniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string___func1_1::_param6 wp)
{
  int v2; // r7
  int v3; // r10
  int v4; // r1
  int v5; // r11
  internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___CompareAndDelete::_param42 v6; // [sp+8h] [bp-20h]
  unique_uniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string___0 *m; // [sp+20h] [bp-8h]
  char *v8; // [sp+24h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  v8 = *(char **)(v2 + 8);
  v5 = *v8;
  m = *(unique_uniqueMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string___0 **)(v2 + 4);
  if ( !internal_weak_runtime_makeStrongFromWeak(wp.u) )
  {
    *(_DWORD *)&v6.isV6 = *((_DWORD *)v8 + 1);
    LOBYTE(v6.zoneV6.str) = key.isV6;
    v6.zoneV6.len = (__int32)key.zoneV6.str;
    internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___CompareAndDelete(
      m->HashTrieMap,
      v6,
      (internal_concurrent__ptr_HashTrieMap_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__comma_go_shape_struct__internal_weak_u_unsafe_Pointer___CompareAndDelete::_param43)key.zoneV6.len);
  }

  return 1;
}
