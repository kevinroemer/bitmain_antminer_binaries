// net.(*conn).LocalAddr
net_Addr_0 __gostk net__ptr_conn_LocalAddr(net_conn_1 *c)
{
  net_Addr_0 result; // [sp+8h] [bp+8h]

  if ( c && c->fd )
  {
    return c->fd->laddr;
  }

  result.tab = nullptr;
  result.data = nullptr;
  return result;
}
