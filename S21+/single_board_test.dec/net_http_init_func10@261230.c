// net/http.init.func10
interface__0 __gostk net_http_init_func10()
{
  uint8 **v0; // r8
  int v1; // r10
  int v2; // r1
  bufio_Writer *p_bufio_Writer; // r0
  uint8 *v4; // r1
  net_http_http2responseWriterState_0 *v5; // r2
  net_http_http2responseWriterState_0 *rws; // [sp+14h] [bp-8h]
  uint8 *v7; // [sp+18h] [bp-4h]
  interface__0 result; // [sp+20h] [bp+4h]

  v2 = *(_DWORD *)(v1 + 8);
  rws = (net_http_http2responseWriterState_0 *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_http2responseWriterState);
  v7 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 4096, 4096);
  p_bufio_Writer = (bufio_Writer *)runtime_newobject((internal_abi_Type *)&RTYPE_bufio_Writer);
  p_bufio_Writer->buf.len = 4096;
  p_bufio_Writer->buf.cap = 4096;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier4();
    v4 = v7;
    *v0 = v7;
    v5 = rws;
    v0[1] = (uint8 *)rws;
    v0[2] = (uint8 *)p_bufio_Writer;
    v0[3] = (uint8 *)rws->bw;
  }
  else
  {
    v4 = v7;
    v5 = rws;
  }

  p_bufio_Writer->buf.array = v4;
  p_bufio_Writer->wr.tab = "xW-";
  p_bufio_Writer->wr.data = v5;
  v5->bw = (bufio_Writer_0 *)p_bufio_Writer;
  result._type = (internal_abi_Type *)&RTYPE__ptr_net_http_http2responseWriterState;
  result.data = v5;
  return result;
}
