// net.(*sysListener).listenMPTCP
retval_1CF22C __gostk net__ptr_sysListener_listenMPTCP(net_sysListener *sl, context_Context_0 ctx, net_TCPAddr *laddr)
{
  int v3; // r10
  int v4; // r1
  retval_1D7A24 v5; // [sp+18h] [bp-Ch]
  retval_1CF22C result; // [sp+38h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  sync__ptr_Once_Do(&net_mptcpOnce, (func)&off_32347C);
  if ( !net_mptcpAvailable )
  {
    return net__ptr_sysListener_listenTCPProto(sl, ctx, laddr, 0);
  }

  v5 = net__ptr_sysListener_listenTCPProto(sl, ctx, laddr, 262);
  if ( v5._r1.tab )
  {
    return net__ptr_sysListener_listenTCPProto(sl, ctx, laddr, 0);
  }

  result._r0 = v5._r0;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
