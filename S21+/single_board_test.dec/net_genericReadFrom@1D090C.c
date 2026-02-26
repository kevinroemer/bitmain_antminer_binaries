// net.genericReadFrom
retval_1D090C __gostk net_genericReadFrom(net_TCPConn_0 *c, io_Reader_0 r)
{
  int v2; // r10
  int v3; // r1
  io_Writer_0 dst; // [sp+4h] [bp-30h]
  void *src; // [sp+Ch] [bp-28h]
  _slice_uint8 buf; // [sp+14h] [bp-20h] BYREF
  net_tcpConnWithoutReadFrom v7; // [sp+30h] [bp-4h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v7.TCPConn = (_ptr_net_TCPConn)c;
  src = runtime_convT((internal_abi_Type *)&RTYPE_net_tcpConnWithoutReadFrom, &v7);
  dst.tab = (internal_abi_ITab *)"xW-";
  dst.data = src;
  memset(&buf, 0, sizeof(buf));
  return io_copyBuffer(dst, r, buf);
}
