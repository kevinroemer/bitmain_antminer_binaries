// net.(*TCPConn).readFrom
retval_1D7174 __gostk net__ptr_TCPConn_readFrom(net_TCPConn_0 *c, io_Reader_0 r)
{
  int v2; // r10
  int v3; // r1
  retval_1D5AEC var14; // [sp+10h] [bp-14h]
  retval_1D7174 result; // [sp+34h] [bp+10h]

  v3 = *(_DWORD *)(v2 + 8);
  var14 = net_spliceFrom(c->conn.fd, r);
  if ( !var14.handled )
  {
    var14 = net_sendFile(c->conn.fd, r);
    if ( !var14.handled )
    {
      *(retval_1D090C *)&var14.written = net_genericReadFrom(c, r);
    }
  }

  result._r0 = var14.written;
  result._r1 = var14.err;
  return result;
}
