// net/http/internal.readChunkLine
retval_25D9B0 __gostk net_http_internal_readChunkLine(bufio_Reader_0 *b)
{
  int v1; // r10
  int v2; // r1
  internal_abi_ITab *tab; // r0
  void *data; // r2
  retval_A7E08 y; // [sp+Ch] [bp-1Ch]
  retval_25D9B0 result; // [sp+30h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  y = bufio__ptr_Reader_ReadSlice(b, 10u);
  tab = y.err.tab;
  if ( y.err.tab )
  {
    data = y.err.data;
    if ( io_EOF.tab == y.err.tab )
    {
      if ( runtime_ifaceeq(y.err.tab, y.err.data, io_EOF.data) )
      {
        tab = io_ErrUnexpectedEOF.tab;
        data = io_ErrUnexpectedEOF.data;

LABEL_xA90:
        result._r0.array = nullptr;
        result._r0.len = 0;
        result._r0.cap = 0;
        result._r1.tab = tab;
        result._r1.data = data;
        return result;
      }

      tab = y.err.tab;
      data = y.err.data;
    }

    if ( bufio_ErrBufferFull.tab == tab )
    {
      if ( runtime_ifaceeq(tab, data, bufio_ErrBufferFull.data) )
      {
        tab = net_http_internal_ErrLineTooLong.tab;
        data = net_http_internal_ErrLineTooLong.data;
      }
      else
      {
        tab = y.err.tab;
        data = y.err.data;
      }
    }

    goto LABEL_xA90;
  }

  if ( y.line.len < 4096 )
  {
    result._r0 = y.line;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1 = net_http_internal_ErrLineTooLong;
  }

  return result;
}
