// net.(*IPConn).LocalAddr
net_Addr_0 __gostk net__ptr_IPConn_LocalAddr(net_IPConn_0 *c)
{
  net_netFD_0 *fd; // r0
  internal_abi_ITab *tab; // r1
  void *data; // r0
  net_Addr_0 result; // [sp+8h] [bp+8h]

  fd = c->conn.fd;
  if ( c->conn.fd )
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
