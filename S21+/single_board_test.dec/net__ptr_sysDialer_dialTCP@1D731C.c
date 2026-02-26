// net.(*sysDialer).dialTCP
retval_1D731C __gostk net__ptr_sysDialer_dialTCP(
        net_sysDialer_0 *sd,
        context_Context_0 ctx,
        net_TCPAddr *laddr,
        net_TCPAddr *raddr)
{
  int v4; // r10
  int v5; // r1
  funccontext_Context_comma_string_comma__ptr_net_TCPAddr_comma__ptr_net_TCPAddr__ptr_net_TCPConn_comma_error testHookDialTCP; // r7
  retval_1D731C v7; // [sp+1Ch] [bp-Ch]
  string ctx_4; // 0:^C.8
  string ctx_4a; // 0:^C.8

  v5 = *(_DWORD *)(v4 + 8);
  testHookDialTCP = sd->testHookDialTCP;
  if ( testHookDialTCP )
  {
    ctx_4a = sd->network;
    ((void (*)(void))*testHookDialTCP)();
    return v7;
  }
  else
  {
    if ( !net_testHookDialTCP )
    {
      return net__ptr_sysDialer_doDialTCPProto(sd, ctx, laddr, raddr, 0);
    }

    ctx_4 = sd->network;
    ((void (*)(void))*net_testHookDialTCP)();
    return v7;
  }
}
