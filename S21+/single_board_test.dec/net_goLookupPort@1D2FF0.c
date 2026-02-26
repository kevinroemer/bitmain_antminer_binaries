// net.goLookupPort
retval_1D2FF0 __gostk net_goLookupPort(string network, string service)
{
  int v2; // r10
  int v3; // r1

  v3 = *(_DWORD *)(v2 + 8);
  sync__ptr_Once_Do(&net_onceReadServices, (func)&off_323490);
  return net_lookupPortMap(network, service);
}
