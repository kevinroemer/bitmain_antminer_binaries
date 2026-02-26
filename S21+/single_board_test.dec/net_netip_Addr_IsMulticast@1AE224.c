// net/netip.Addr.IsMulticast
bool __gostk net_netip_Addr_IsMulticast(net_netip_Addr ip)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  int v4; // r0
  int v5; // r0
  _DWORD v6[4]; // [sp+4h] [bp-3Ch] BYREF
  net_netip_addrDetail *v7; // [sp+14h] [bp-2Ch]
  _DWORD v8[2]; // [sp+18h] [bp-28h] BYREF
  int v9; // [sp+20h] [bp-20h]
  int v10; // [sp+24h] [bp-1Ch]
  net_netip_addrDetail *v11; // [sp+28h] [bp-18h]
  _ptr_net_netip_addrDetail value; // [sp+3Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, net_netip_Addr *, _DWORD *))loc_8F0AC)(v3, &ip, v8);
  if ( net_netip_z0.value != v11 && net_netip_z4.value != v11 && v6[0] == 0 && v6[1] == 0 && v6[3] == 65535 )
  {
    v4 = ((int (*)(void))loc_8F0AC)();
    v5 = ((int (__fastcall *)(int, net_netip_Addr *, _DWORD *))loc_8F0AC)(v4, &ip, v8);
    ((void (__fastcall *)(int, net_netip_Addr *, _DWORD *))loc_8F0AC)(v5, &ip, v6);
    if ( net_netip_z0.value != v7 && net_netip_z4.value != v7 && v8[1] == 0 && v8[0] == 0 && v10 == 65535 )
    {
      value = net_netip_z4.value;
    }

    ((void (*)(void))loc_8F0AC)();
  }

  ((void (*)(void))loc_8F0AC)();
  if ( net_netip_z4.value == v11 )
  {
    ((void (*)(void))loc_8F0AC)();
    return (HIBYTE(v9) & 0xF0) == 224;
  }
  else
  {
    ((void (*)(void))loc_8F0AC)();
    return net_netip_z0.value != v11 && net_netip_z4.value != v11 && HIBYTE(HIDWORD(ip.addr.hi)) == 255;
  }
}
