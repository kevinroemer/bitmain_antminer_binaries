// net/http.(*chunkWriter).flush
error_0 __gostk net_http__ptr_chunkWriter_flush(net_http_chunkWriter_1 *cw)
{
  int v1; // r10
  int v2; // r1
  net_http_chunkWriter_1 *v3; // r0
  _slice_uint8 p; // [sp+8h] [bp-Ch] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = cw;
  if ( !cw->wroteHeader )
  {
    memset(&p, 0, sizeof(p));
    net_http__ptr_chunkWriter_writeHeader(cw, p);
    v3 = cw;
  }

  return bufio__ptr_Writer_Flush(v3->res->conn->bufw);
}
