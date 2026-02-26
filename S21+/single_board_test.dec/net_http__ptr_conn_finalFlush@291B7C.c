// net/http.(*conn).finalFlush
void __gostk net_http__ptr_conn_finalFlush(net_http_conn_0 *c)
{
  _DWORD *v1; // r8
  int v2; // r10
  int v3; // r1
  net_http_conn_0 *v4; // r0
  bufio_Reader_0 *bufr; // r1
  int v6; // r1
  net_http_conn_0 *v7; // r0
  bufio_Writer_0 *bufw; // r1
  int v9; // r1

  v3 = *(_DWORD *)(v2 + 8);
  v4 = c;
  if ( c->bufr )
  {
    net_http_putBufioReader(c->bufr);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      bufr = c->bufr;
      runtime_gcWriteBarrier1();
      *v1 = v6;
    }
    else
    {
      v4 = c;
    }

    v4->bufr = nullptr;
  }

  if ( v4->bufw )
  {
    bufio__ptr_Writer_Flush(v4->bufw);
    net_http_putBufioWriter(c->bufw);
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      bufw = c->bufw;
      runtime_gcWriteBarrier1();
      *v1 = v9;
    }
    else
    {
      v7 = c;
    }

    v7->bufw = nullptr;
  }
}
