// net/netip.Addr.IsLoopback
bool __gostk net_netip_Addr_IsLoopback(net_netip_Addr ip)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  int v4; // r0
  int v5; // r0
  _BYTE v7[16]; // [sp+4h] [bp-3Ch] BYREF
  net_netip_addrDetail *v8; // [sp+14h] [bp-2Ch]
  _DWORD v9[4]; // [sp+18h] [bp-28h] BYREF
  net_netip_addrDetail *v10; // [sp+28h] [bp-18h]
  int v11; // [sp+2Ch] [bp-14h]
  int v12; // [sp+30h] [bp-10h]
  int v13; // [sp+34h] [bp-Ch]
  int v14; // [sp+38h] [bp-8h]
  net_netip_addrDetail *value; // [sp+3Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, net_netip_Addr *, _DWORD *))loc_8F0AC)(v3, &ip, v9);
  if ( net_netip_z0.value != v10 && net_netip_z4.value != v10 && v12 == 0 && v11 == 0 && v14 == 65535 )
  {
    v4 = ((int (*)(void))loc_8F0AC)();
    v5 = ((int (__fastcall *)(int, net_netip_Addr *, _DWORD *))loc_8F0AC)(v4, &ip, v9);
    ((void (__fastcall *)(int, net_netip_Addr *, _BYTE *))loc_8F0AC)(v5, &ip, v7);
    if ( net_netip_z0.value != v8 && net_netip_z4.value != v8 && v9[1] == 0 && v9[0] == 0 && v9[3] == 65535 )
    {
      value = net_netip_z4.value;
    }

    ((void (*)(void))loc_8F0AC)();
  }

  ((void (*)(void))loc_8F0AC)();
  if ( net_netip_z4.value == value )
  {
    ((void (*)(void))loc_8F0AC)();
    return HIBYTE(v13) == 127;
  }
  else
  {
    ((void (*)(void))loc_8F0AC)();
    if ( net_netip_z0.value == value || net_netip_z4.value == value )
    {
      return 0;
    }
    else
    {
      return LODWORD(ip.addr.hi) == 0
          && HIDWORD(ip.addr.hi) == 0
          && HIDWORD(ip.addr.lo) == 0
          && LODWORD(ip.addr.lo) == 1;
    }
  }
}
