// net.tcpConnWithoutReadFrom.LocalAddr
net_Addr_0 __gostk net_tcpConnWithoutReadFrom_LocalAddr(net_tcpConnWithoutReadFrom_0 c)
{
  net_netFD_0 *fd; // r0
  internal_abi_ITab *tab; // r1
  void *data; // r0
  net_Addr_0 result; // [sp+8h] [bp+8h]

  fd = c.TCPConn->conn.fd;
  if ( c.TCPConn->conn.fd )
  {
    tab = fd->laddr.tab;
    data = fd->laddr.data;
  }
  else
  {
    tab = nullptr;
    data = nullptr;
  }

  result.tab = tab;
  result.data = data;
  return result;
}
