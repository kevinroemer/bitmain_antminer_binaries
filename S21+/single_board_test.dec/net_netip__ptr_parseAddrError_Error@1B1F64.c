// net/netip.(*parseAddrError).Error
string __gostk net_netip__ptr_parseAddrError_Error(net_netip_parseAddrError *err)
{
  int v1; // r10
  int v2; // r1
  net_netip_parseAddrError ***v3; // r1
  int v4; // r0
  net_netip_parseAddrError v5; // [sp+4h] [bp-38h] BYREF
  _BYTE v6[24]; // [sp+24h] [bp-18h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_netip_parseAddrError ****)(v1 + 16);
  if ( v3 )
  {
    if ( &err == *v3 )
    {
      *v3 = (net_netip_parseAddrError **)&v5;
    }
  }

  if ( !err )
  {
    runtime_panicwrap();
  }

  v4 = ((int (*)(void))loc_8F0A4)();
  ((void (__fastcall *)(int, _BYTE *, net_netip_parseAddrError *))loc_8F0A4)(v4, v6, &v5);
  return net_netip_parseAddrError_Error(v5);
}
