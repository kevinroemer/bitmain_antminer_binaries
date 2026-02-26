// net.(*tcpConnWithoutReadFrom).SetWriteDeadline
error_0 __gostk net__ptr_tcpConnWithoutReadFrom_SetWriteDeadline(net_tcpConnWithoutReadFrom_0 *c, time_Time t)
{
  int v2; // r10
  int v3; // r1
  net_conn_1 ***v4; // r1
  net_netFD_0 *fd; // r11
  net_conn_1 *p_conn; // [sp+4h] [bp-20h] BYREF
  time_Time v7; // [sp+8h] [bp-1Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(net_conn_1 ****)(v2 + 16);
  if ( v4 )
  {
    if ( &c == (net_tcpConnWithoutReadFrom_0 **)*v4 )
    {
      *v4 = &p_conn;
    }
  }

  fd = c->TCPConn->conn.fd;
  p_conn = &c->TCPConn->conn;
  ((void (*)(void))loc_8F0AC)();
  return net__ptr_conn_SetWriteDeadline(p_conn, v7);
}
