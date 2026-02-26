// net.(*tcpConnWithoutReadFrom).CloseWrite
error_0 __gostk net__ptr_tcpConnWithoutReadFrom_CloseWrite(net_tcpConnWithoutReadFrom_0 *c)
{
  int v1; // r10
  int v2; // r1
  net_TCPConn_0 ***v3; // r1
  net_TCPConn_0 *v4; // [sp+4h] [bp-Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(net_TCPConn_0 ****)(v1 + 16);
  if ( v3 )
  {
    if ( &c == (net_tcpConnWithoutReadFrom_0 **)*v3 )
    {
      *v3 = &v4;
    }
  }

  return net__ptr_TCPConn_CloseWrite(c->TCPConn);
}
