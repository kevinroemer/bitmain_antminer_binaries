// net.(*conn).RemoteAddr
net_Addr_0 __gostk net__ptr_conn_RemoteAddr(net_conn_1 *c)
{
  net_Addr_0 result; // [sp+8h] [bp+8h]

  if ( c && c->fd )
  {
    return c->fd->raddr;
  }

  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
