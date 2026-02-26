// net.(*tcpConnWithoutReadFrom).WriteTo
retval_1DD4D0 __gostk net__ptr_tcpConnWithoutReadFrom_WriteTo(net_tcpConnWithoutReadFrom_0 *c, io_Writer_0 w)
{
  int v2; // r10
  int v3; // r1
  net_TCPConn_0 ***v4; // r1
  net_TCPConn_0 *v5; // [sp+4h] [bp-1Ch] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(net_TCPConn_0 ****)(v2 + 16);
  if ( v4 )
  {
    if ( &c == (net_tcpConnWithoutReadFrom_0 **)*v4 )
    {
      *v4 = &v5;
    }
  }

  return net__ptr_TCPConn_WriteTo(c->TCPConn, w);
}
