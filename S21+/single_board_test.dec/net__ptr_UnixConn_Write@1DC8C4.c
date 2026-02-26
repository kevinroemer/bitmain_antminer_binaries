// net.(*UnixConn).Write
retval_1DC8C4 __gostk net__ptr_UnixConn_Write(net_UnixConn_0 *c, _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  net_conn_1 ***v4; // r1
  int fd_low; // r11
  net_conn_1 *v6; // [sp+4h] [bp-1Ch] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(net_conn_1 ****)(v2 + 16);
  if ( v4 )
  {
    if ( &c == (net_UnixConn_0 **)*v4 )
    {
      *v4 = &v6;
    }
  }

  fd_low = SLOBYTE(c->conn.fd);
  return net__ptr_conn_Write(&c->conn, b);
}
