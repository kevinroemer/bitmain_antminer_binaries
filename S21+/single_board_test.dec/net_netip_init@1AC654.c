// net/netip.init
void __gostk net_netip_init()
{
  unique_Handle_net_netip_addrDetail_ *v0; // r8
  int v1; // r10
  int v2; // r1
  net_netip_addrDetail *v3; // r1
  net_netip_addrDetail *v4; // r1
  unique_Make_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__::_param6 value; // [sp+4h] [bp-14h]
  unique_Make_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__::_param6 valuea; // [sp+4h] [bp-14h]
  net_netip_addrDetail *v7; // [sp+14h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  *(_DWORD *)&value.isV6 = &unique__dict_Make_net_netip_addrDetail_;
  LOBYTE(value.zoneV6.str) = 0;
  value.zoneV6.len = 0;
  unique_Make_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__(value);
  v3 = v7;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v0->value = v3;
    v0[1].value = net_netip_z4.value;
  }

  net_netip_z4.value = v3;
  *(_DWORD *)&valuea.isV6 = &unique__dict_Make_net_netip_addrDetail_;
  LOBYTE(valuea.zoneV6.str) = 1;
  valuea.zoneV6.len = 0;
  unique_Make_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__(valuea);
  v4 = v7;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v0->value = v4;
    v0[1].value = net_netip_z6noz.value;
  }

  net_netip_z6noz.value = v4;
}
