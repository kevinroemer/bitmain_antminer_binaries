// net.initConfVal
void __gostk net_initConfVal()
{
  int v0; // r10
  int v1; // r1
  bool v2; // r3
  bool v3; // r0
  int dnsDebugLevel; // r0
  retval_1BAE9C v5; // [sp+4h] [bp-14h]

  v1 = *(_DWORD *)(v0 + 8);
  v5 = net_goDebugNetDNS();
  v2 = v5.dnsMode.len == 2 && *v5.dnsMode.str == 103 && v5.dnsMode.str[1] == 111;
  net_confVal->netGo = v2;
  v3 = v5.dnsMode.len == 3 && *v5.dnsMode.str == 99 && v5.dnsMode.str[1] == 103 && v5.dnsMode.str[2] == 111;
  net_confVal->netCgo = v3;
  net_confVal->dnsDebugLevel = v5.debugLevel;
  dnsDebugLevel = net_confVal->dnsDebugLevel;
  net_confVal->preferCgo = 0;
  if ( dnsDebugLevel > 0 )
  {
    net_initConfVal_func1();
  }
}
