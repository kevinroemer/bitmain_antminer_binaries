// net.(*UnixListener).accept
retval_1DA23C __gostk net__ptr_UnixListener_accept(net_UnixListener_0 *ln)
{
  net_netFD_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  net_UnixConn *p_net_UnixConn; // r1
  net_netFD *netfd; // r0
  retval_1C62E4 v6; // [sp+8h] [bp-10h]
  retval_1DA23C result; // [sp+20h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  v6 = net__ptr_netFD_accept(ln->fd);
  if ( v6.err.tab )
  {
    result._r0 = nullptr;
    result._r1 = v6.err;
  }
  else
  {
    p_net_UnixConn = (net_UnixConn *)runtime_newobject((internal_abi_Type *)&RTYPE_net_UnixConn);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier1();
      netfd = (net_netFD *)v6.netfd;
      *v1 = v6.netfd;
    }
    else
    {
      netfd = (net_netFD *)v6.netfd;
    }

    p_net_UnixConn->conn.fd = netfd;
    result._r0 = (net_UnixConn_0 *)p_net_UnixConn;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }

  return result;
}
