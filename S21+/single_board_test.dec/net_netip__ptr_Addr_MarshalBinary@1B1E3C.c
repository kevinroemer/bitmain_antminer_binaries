// net/netip.(*Addr).MarshalBinary
retval_1B1E3C __gostk net_netip__ptr_Addr_MarshalBinary(net_netip_Addr *ip)
{
  int v1; // r10
  int v2; // r1
  net_netip_Addr ***v3; // r1
  int v4; // r0
  net_netip_Addr v5; // [sp+4h] [bp-38h] BYREF
  _BYTE v6[20]; // [sp+28h] [bp-14h] BYREF
  retval_1B1E3C result; // [sp+44h] [bp+8h]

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
  result._r0 = net_netip_Addr_marshalBinaryWithTrailingBytes(v5, 0);
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
