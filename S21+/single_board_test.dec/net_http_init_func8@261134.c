// net/http.init.func8
interface__0 __gostk net_http_init_func8()
{
  uint8 **v0; // r8
  int v1; // r10
  int v2; // r1
  bufio_Writer *p_bufio_Writer; // r0
  uint8 *v4; // r1
  uint8 *v5; // [sp+14h] [bp-4h]
  interface__0 result; // [sp+1Ch] [bp+4h]

  v2 = *(_DWORD *)(v1 + 8);
  v5 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 4096, 4096);
  p_bufio_Writer = (bufio_Writer *)runtime_newobject((internal_abi_Type *)&RTYPE_bufio_Writer);
  p_bufio_Writer->buf.len = 4096;
  p_bufio_Writer->buf.cap = 4096;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v4 = v5;
    *v0 = v5;
  }
  else
  {
    v4 = v5;
  }

  p_bufio_Writer->buf.array = v4;
  p_bufio_Writer->wr.tab = nullptr;
  p_bufio_Writer->wr.data = nullptr;
  result._type = (internal_abi_Type *)&RTYPE__ptr_bufio_Writer;
  result.data = p_bufio_Writer;
  return result;
}
