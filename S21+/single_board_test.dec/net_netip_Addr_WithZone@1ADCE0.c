// net/netip.Addr.WithZone
net_netip_Addr __gostk net_netip_Addr_WithZone(net_netip_Addr ip, string zone)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  unique_Make_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__::_param6 value; // [sp+4h] [bp-28h]
  net_netip_addrDetail *v6; // [sp+14h] [bp-18h]
  _BYTE v7[16]; // [sp+18h] [bp-14h] BYREF
  net_netip_addrDetail *v8; // [sp+28h] [bp-4h]
  net_netip_Addr result; // [sp+4Ch] [bp+20h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = ((int (__fastcall *)(_DWORD, net_netip_Addr *))loc_8ECBC)(0, &result);
  ((void (__fastcall *)(int, net_netip_Addr *, _BYTE *))loc_8F0AC)(v4, &ip, v7);
  if ( net_netip_z0.value != v8 && net_netip_z4.value != v8 )
  {
    if ( zone.len )
    {
      *(_DWORD *)&value.isV6 = &unique__dict_Make_net_netip_addrDetail_;
      LOBYTE(value.zoneV6.str) = 1;
      value.zoneV6.len = (__int32)zone.str;
      unique_Make_go_shape_struct__net_netip_isV6_bool_net_netip_zoneV6_string__(value);
      ip.z.value = v6;
    }
    else
    {
      ip.z = net_netip_z6noz;
    }
  }

  ((void (*)(void))loc_8F0AC)();
  return result;
}
