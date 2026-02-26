// net.goDebugNetDNS
retval_1BAE9C __gostk net_goDebugNetDNS()
{
  int v0; // r10
  int v1; // r1
  string v2; // [sp+8h] [bp-24h]
  unsigned int v3; // [sp+10h] [bp-1Ch]
  unsigned int len; // [sp+18h] [bp-14h]
  uint8 *goDebug_str; // [sp+1Ch] [bp-10h]
  retval_1BAE9C dnsMode; // [sp+30h] [bp+4h]

  v1 = *(_DWORD *)(v0 + 8);
  dnsMode.dnsMode.str = nullptr;
  dnsMode.dnsMode.len = 0;
  dnsMode.debugLevel = 0;
  v2 = internal_godebug__ptr_Setting_Value(net_netdns);
  len = v2.len;
  goDebug_str = v2.str;
  LOBYTE(v2.len) = 43;
  internal_bytealg_IndexByteString();
  if ( v3 == -1 )
  {
    net_goDebugNetDNS_func1((string)__PAIR64__(len, (unsigned int)v2.str));
  }
  else
  {
    if ( v3 > len )
    {
      runtime_panicSliceAlen();
    }

    net_goDebugNetDNS_func1((string)__PAIR64__(v3, (unsigned int)v2.str));
    if ( len < v3 + 1 )
    {
      runtime_panicSliceB();
    }

    ((void (__gostk *)(uint8 *, unsigned int, __int32))net_goDebugNetDNS_func1)(
      &goDebug_str[(v3 + 1) & ((int)(1 - (len - v3)) >> 31)],
      len - v3 - 1,
      v2.len);
  }

  return dnsMode;
}
