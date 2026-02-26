// net/netip.parseIPv4
// local variable allocation has failed, the output may be wrong!
retval_1AD04C __gostk net_netip_parseIPv4(string s)
{
  int v1; // r10
  int v2; // r1
  internal_abi_ITab *v3; // r2
  void *v4; // r3
  unsigned int v5; // r2
  net_netip_addrDetail *v6; // r3
  _slice_uint8 fields; // [sp+14h] [bp-1Ch]
  unsigned int v8[2]; // [sp+28h] [bp-8h] BYREF
  retval_1AD04C ip; // [sp+3Ch] [bp+Ch] OVERLAPPED BYREF

  v2 = *(_DWORD *)(v1 + 8);
  LOBYTE(v8[0]) = ((int (__fastcall *)(_DWORD, retval_1AD04C *))loc_8ECBC)(0, &ip);
  BYTE1(v8[0]) = v8[0];
  BYTE2(v8[0]) = v8[0];
  HIBYTE(v8[0]) = v8[0];
  fields.array = (uint8 *)v8;
  *(_QWORD *)&fields.len = 17179869188LL;
  if ( net_netip_parseIPv4Fields(s, 0, s.len, fields).tab )
  {
    ((void (__fastcall *)(_DWORD, retval_1AD04C *))loc_8ECBC)(0, &ip);
    ip.err.tab = v3;
    ip.err.data = v4;
  }
  else
  {
    v8[1] = v8[0];
    ((void (__fastcall *)(_DWORD, retval_1AD04C *, unsigned int, _ptr_net_netip_addrDetail))loc_8ECBC)(
      0,
      &ip,
      _byteswap_ulong(v8[0]),
      net_netip_z4.value);
    ip.ip.addr.lo = v5 | 0xFFFF00000000LL;
    ip.ip.z.value = v6;
    ip.err.tab = nullptr;
    ip.err.data = nullptr;
  }

  return ip;
}
