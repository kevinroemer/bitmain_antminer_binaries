// net.(*tcpConnWithoutReadFrom).Close
error_0 __gostk net__ptr_tcpConnWithoutReadFrom_Close(net_tcpConnWithoutReadFrom_0 *c)
{
  int v1; // r10
  int v2; // r1
  net_conn_1 ***v3; // r1
  net_netFD_0 *fd; // r11
  net_conn_1 *v5; // [sp+4h] [bp-Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_conn_1 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &c == (net_tcpConnWithoutReadFrom_0 **)*v3 )
    {
      *v3 = &v5;
    }
  }

  fd = c->TCPConn->conn.fd;
  return net__ptr_conn_Close(&c->TCPConn->conn);
}
