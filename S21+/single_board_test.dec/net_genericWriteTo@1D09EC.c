// net.genericWriteTo
retval_1D09EC __gostk net_genericWriteTo(net_TCPConn_0 *c, io_Writer_0 w)
{
  int v2; // r10
  int v3; // r1
  io_Reader_0 src; // [sp+Ch] [bp-28h]
  _slice_uint8 buf; // [sp+14h] [bp-20h] BYREF
  net_tcpConnWithoutWriteTo v6; // [sp+30h] [bp-4h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v6.TCPConn = (_ptr_net_TCPConn)c;
  src.tab = (internal_abi_ITab *)go_itab_net_tcpConnWithoutWriteTo_comma_io_Reader;
  src.data = runtime_convT((internal_abi_Type *)&RTYPE_net_tcpConnWithoutWriteTo, &v6);
  memset(&buf, 0, sizeof(buf));
  return io_copyBuffer(w, src, buf);
}
