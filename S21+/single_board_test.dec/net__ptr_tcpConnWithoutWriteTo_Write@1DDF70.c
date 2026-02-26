// net.(*tcpConnWithoutWriteTo).Write
retval_1DDF70 __gostk net__ptr_tcpConnWithoutWriteTo_Write(net_tcpConnWithoutWriteTo_0 *c, _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  net_conn_1 ***v4; // r1
  net_netFD_0 *fd; // r11
  net_conn_1 *v6; // [sp+4h] [bp-1Ch] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(net_conn_1 ****)(v2 + 16);
  if ( v4 )
  {
    if ( &c == (net_tcpConnWithoutWriteTo_0 **)*v4 )
    {
      *v4 = &v6;
    }
  }

  fd = c->TCPConn->conn.fd;
  return net__ptr_conn_Write(&c->TCPConn->conn, b);
}
