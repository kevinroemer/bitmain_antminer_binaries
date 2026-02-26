// internal/weak.Make[go.shape.struct { net/netip.isV6 bool; net/netip.zoneV6 string }]
internal_weak_Make_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__::_param2 __gostk internal_weak_Make_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__(
        internal_weak_Make_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__::_param1 ptr)
{
  internal_weak_Make_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__::_param2 *v1; // r8
  int v2; // r10
  int v3; // r1
  void *p; // r0
  internal_weak_Make_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__::_param2 ptra; // [sp+14h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( internal_abi_alwaysFalse )
  {
    internal_abi_escapeSink._type = **(internal_abi_Type ***)&ptr->isV6;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      p = ptra.u;
      v1->u = ptra.u;
      v1[1].u = internal_abi_escapeSink.data;
    }
    else
    {
      p = ptra.u;
    }

    internal_abi_escapeSink.data = p;
  }
  else
  {
    p = ptra.u;
  }

  if ( p )
  {
    internal_weak_runtime_registerWeakPointer(p);
  }

  return ptra;
}
