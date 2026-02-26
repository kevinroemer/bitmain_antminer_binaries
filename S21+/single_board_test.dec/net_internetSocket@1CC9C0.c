// net.internetSocket
retval_1CC9C0 __gostk net_internetSocket(
        context_Context_0 ctx,
        string net,
        net_sockaddr_0 laddr,
        net_sockaddr_0 raddr,
        int sotype,
        int proto,
        string mode,
        funccontext_Context_comma_string_comma_string_comma_syscall_RawConn_error ctrlCtxFn)
{
  int v8; // r10
  int v9; // r1
  net_sockaddr_0 v10; // [sp+24h] [bp-20h]

  v9 = *(_DWORD *)(v8 + 8);
  v10 = (net_sockaddr_0)net_favoriteAddrFamily(net, laddr, raddr, mode);
  return net_socket(ctx, net, (int)v10.tab, sotype, proto, (bool)v10.data, laddr, raddr, ctrlCtxFn);
}
