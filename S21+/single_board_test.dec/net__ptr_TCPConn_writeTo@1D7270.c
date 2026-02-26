// net.(*TCPConn).writeTo
retval_1D7270 __gostk net__ptr_TCPConn_writeTo(net_TCPConn_0 *c, io_Writer_0 w)
{
  int v2; // r10
  int v3; // r1
  retval_1D5DF8 var14; // [sp+10h] [bp-14h]
  retval_1D7270 result; // [sp+34h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  var14 = net_spliceTo(w, c->conn.fd);
  if ( !var14.handled )
  {
    *(retval_1D09EC *)&var14.written = net_genericWriteTo(c, w);
  }

  result._r0 = var14.written;
  result._r1 = var14.err;
  return result;
}
