// net.(*Resolver).lookupPort
retval_1CEF84 __gostk net__ptr_Resolver_lookupPort(
        net_Resolver_0 *r,
        context_Context_0 ctx,
        string network,
        string service)
{
  int v4; // r10
  int v5; // r1

  v5 = *(_DWORD *)(v4 + 8);
  sync__ptr_Once_Do(&net_confOnce, (func)&off_323474);
  return net_goLookupPort(network, service);
}
