// net/netip.(*Addr).String
string __gostk net_netip__ptr_Addr_String(net_netip_Addr *ip)
{
  int v1; // r10
  int v2; // r1
  net_netip_Addr ***v3; // r1
  int v4; // r0
  net_netip_Addr v5; // [sp+4h] [bp-30h] BYREF
  _BYTE v6[20]; // [sp+20h] [bp-14h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_netip_Addr ****)(v1 + 16);
  if ( v3 )
  {
    if ( &ip == *v3 )
    {
      *v3 = (net_netip_Addr **)&v5;
    }
  }

  if ( !ip )
  {
    runtime_panicwrap();
  }

  v4 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, _BYTE *, net_netip_Addr *))loc_8F0AC)(v4, v6, &v5);
  return net_netip_Addr_String(v5);
}
