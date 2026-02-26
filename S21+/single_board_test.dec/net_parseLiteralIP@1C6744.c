// net.parseLiteralIP
string __gostk net_parseLiteralIP(string addr)
{
  int v1; // r10
  int v2; // r1
  _BYTE s[36]; // [sp+4h] [bp-3Ch]
  error_0 err; // [sp+28h] [bp-18h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  ((void (__fastcall *)(_DWORD, void **))loc_8ECBC)(0, &err.data);
  *(retval_1AC810 *)&s[8] = net_netip_ParseAddr(addr);
  ((void (*)(void))loc_8F0AC)();
  if ( *(_DWORD *)&s[28] )
  {
    return 0;
  }

  ((void (*)(void))loc_8F0AC)();
  return net_netip_Addr_String(*(net_netip_Addr *)s);
}
