// net.(*sysDialer).dialMPTCP
retval_1CF138 __gostk net__ptr_sysDialer_dialMPTCP(
        net_sysDialer_0 *sd,
        context_Context_0 ctx,
        net_TCPAddr *laddr,
        net_TCPAddr *raddr)
{
  int v4; // r10
  int v5; // r1
  retval_1D7454 v6; // [sp+1Ch] [bp-Ch]
  retval_1CF138 result; // [sp+40h] [bp+18h]

  v5 = *(_DWORD *)(v4 + 8);
  sync__ptr_Once_Do(&net_mptcpOnce, (func)&off_32347C);
  if ( !net_mptcpAvailable )
  {
    return net__ptr_sysDialer_dialTCP(sd, ctx, laddr, raddr);
  }

  v6 = net__ptr_sysDialer_doDialTCPProto(sd, ctx, laddr, raddr, 262);
  if ( v6._r1.tab )
  {
    return net__ptr_sysDialer_dialTCP(sd, ctx, laddr, raddr);
  }

  result._r0 = v6._r0;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
