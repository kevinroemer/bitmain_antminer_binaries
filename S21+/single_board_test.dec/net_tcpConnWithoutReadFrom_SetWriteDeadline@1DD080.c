// net.tcpConnWithoutReadFrom.SetWriteDeadline
error_0 __gostk net_tcpConnWithoutReadFrom_SetWriteDeadline(net_tcpConnWithoutReadFrom_0 c, time_Time t)
{
  int v2; // r10
  int v3; // r1
  net_conn_1 ***v4; // r1
  int fd_low; // r11
  net_conn_1 *TCPConn; // [sp+4h] [bp-20h] BYREF
  time_Time v7; // [sp+8h] [bp-1Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(net_conn_1 ****)(v2 + 16);
  if ( v4 )
  {
    if ( &c == (net_tcpConnWithoutReadFrom_0 *)*v4 )
    {
      *v4 = &TCPConn;
    }
  }

  fd_low = SLOBYTE(c.TCPConn->conn.fd);
  TCPConn = (net_conn_1 *)c.TCPConn;
  ((void (*)(void))loc_8F0AC)();
  return net__ptr_conn_SetWriteDeadline(TCPConn, v7);
}
