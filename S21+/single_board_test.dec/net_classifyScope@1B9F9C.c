// net.classifyScope
unsigned __int8 __gostk net_classifyScope(net_netip_Addr ip)
{
  int v1; // r10
  int v2; // r1
  bool v3; // r0
  int v4; // r0
  bool v5; // r0
  uint8 *v6; // r2
  retval_1AE41C *v7; // r1
  uint8 v8; // t1
  bool v9; // zf
  net_netip_Addr v10; // [sp+4h] [bp-50h]
  net_netip_Addr v11; // [sp+4h] [bp-50h]
  net_netip_Addr v12; // [sp+4h] [bp-50h]
  net_netip_Addr v13; // [sp+4h] [bp-50h]
  retval_1AE41C v14; // [sp+18h] [bp-3Ch] BYREF
  bool ipv6; // [sp+2Bh] [bp-29h]
  _BYTE v16[16]; // [sp+2Ch] [bp-28h] BYREF
  net_netip_addrDetail *v17; // [sp+3Ch] [bp-18h]
  uint8 ipv6AsBytes[16]; // [sp+40h] [bp-14h] BYREF
  net_netip_addrDetail *v19; // [sp+50h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  ((void (*)(void))loc_8F0AC)();
  if ( net_netip_Addr_IsLoopback(v10) )
  {
    return 2;
  }

  ((void (*)(void))loc_8F0AC)();
  v14.arr[0] = net_netip_Addr_IsLinkLocalUnicast(v11);
  if ( v14.arr[0] )
  {
    return 2;
  }

  ((void (*)(void))loc_8F0AC)();
  if ( net_netip_z0.value == v19 )
  {
    v3 = 0;
  }

  else if ( net_netip_z4.value == v19 )
  {
    v3 = 0;
  }
  else
  {
    v4 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, net_netip_Addr *, _BYTE *))loc_8F0AC)(v4, &ip, v16);
    v5 = net_netip_z0.value != v17
      && net_netip_z4.value != v17
      && *(_DWORD *)&ipv6AsBytes[4] == 0
      && *(_DWORD *)ipv6AsBytes == 0
      && *(_DWORD *)&ipv6AsBytes[12] == 65535;
    v3 = !v5;
  }

  ipv6 = v3;
  ((void (*)(void))loc_8F0AC)();
  v14 = net_netip_Addr_As16(v12);
  v6 = ipv6AsBytes;
  v7 = &v14;
  do
  {
    v8 = v7->arr[0];
    v7 = (retval_1AE41C *)((char *)v7 + 1);
    *v6++ = v8;
  }
  while ( (int)v7 <= (int)&v14.arr[15] );

  v9 = !ipv6;
  if ( ipv6 )
  {
    ((void (*)(void))loc_8F0AC)();
    v14.arr[0] = net_netip_Addr_IsMulticast(v13);
    if ( v14.arr[0] )
    {
      return ipv6AsBytes[1] & 0xF;
    }

    v9 = !ipv6;
  }

  if ( !v9 && ipv6AsBytes[0] == 254 && (ipv6AsBytes[1] & 0xC0) == 192 )
  {
    return 5;
  }
  else
  {
    return 14;
  }
}
