// net/http.putBufioWriter
void __gostk net_http_putBufioWriter(bufio_Writer_0 *bw)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  bufio_Writer_0 *v4; // r0
  uint8 *v5; // r0
  bufio_Writer_0 *v6; // r2
  internal_abi_ITab *v7; // r1
  void *data; // r2
  uint8 *v9; // r2
  int v10; // r1
  sync_Pool_0 *v11; // r1
  interface__0 len; // [sp+8h] [bp-Ch]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = bw;
  if ( !bw->buf.array )
  {
    v5 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 4096, 4096);
    v6 = bw;
    bw->buf.len = 4096;
    bw->buf.cap = 4096;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v5;
      v1[1] = v6->buf.array;
    }

    v6->buf.array = v5;
    v4 = v6;
  }

  v7 = nullptr;
  v4->err.tab = nullptr;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    data = v4->err.data;
    runtime_gcWriteBarrier2();
    *v1 = v9;
    v1[1] = (uint8 *)v4->wr.data;
  }

  v4->err.data = nullptr;
  v4->n = 0;
  v4->wr.tab = v7;
  v4->wr.data = nullptr;
  v10 = v4->buf.len - v4->n;
  if ( v10 == 2048 )
  {
    v11 = &net_http_bufioWriter2kPool;
  }

  else if ( v10 == 4096 )
  {
    v11 = &net_http_bufioWriter4kPool;
  }
  else
  {
    v11 = nullptr;
  }

  if ( v11 )
  {
    len._type = (internal_abi_Type *)&RTYPE__ptr_bufio_Writer;
    len.data = v4;
    sync__ptr_Pool_Put(v11, len);
  }
}
