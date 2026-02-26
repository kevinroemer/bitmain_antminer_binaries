// net/http.putTextprotoReader
void __gostk net_http_putTextprotoReader(net_textproto_Reader_0 *r)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  net_textproto_Reader_0 *v4; // r0
  char v5; // t1
  bufio_Reader_0 *v6; // r1
  int v7; // r1
  interface__0 x; // [sp+8h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = r;
  v5 = (char)r->R;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    v6 = r->R;
    runtime_gcWriteBarrier1();
    *v1 = v7;
  }

  v4->R = nullptr;
  x._type = (internal_abi_Type *)&RTYPE__ptr_net_textproto_Reader;
  x.data = v4;
  sync__ptr_Pool_Put(&net_http_textprotoReaderPool, x);
}
