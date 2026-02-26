// net/http.(*chunkWriter).close
void __gostk net_http__ptr_chunkWriter_close(net_http_chunkWriter_1 *cw)
{
  int v1; // r10
  int v2; // r1
  net_http_chunkWriter_1 *v3; // r0
  hash<string_comma__slice_string> *h; // [sp+4h] [bp-20h]
  _slice_uint8 p; // [sp+8h] [bp-1Ch] BYREF
  bufio_Writer_0 *bw; // [sp+20h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = cw;
  if ( !cw->wroteHeader )
  {
    memset(&p, 0, sizeof(p));
    net_http__ptr_chunkWriter_writeHeader(cw, p);
    v3 = cw;
  }

  if ( v3->chunking )
  {
    bw = v3->res->conn->bufw;
    bufio__ptr_Writer_WriteString(bw, (string)(*(unsigned int *)"\xB1\x890" | 0x300000000LL));
    p.array = (uint8 *)net_http__ptr_response_finalTrailers(cw->res);
    if ( p.array )
    {
      h = (hash<string_comma__slice_string> *)p.array;
      p.array = (uint8 *)&go_itab__ptr_bufio_Writer_comma_io_Writer;
      p.len = (signed __int32)bw;
      net_http_Header_writeSubset(h, *(io_Writer_0 *)&p.array, nullptr, nullptr);
    }

    bufio__ptr_Writer_WriteString(bw, (string)(*(unsigned int *)"\x03\x89" | 0x200000000LL));
  }
}
