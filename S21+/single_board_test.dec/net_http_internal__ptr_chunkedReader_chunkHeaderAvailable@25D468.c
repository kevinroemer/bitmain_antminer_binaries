// net/http/internal.(*chunkedReader).chunkHeaderAvailable
bool __gostk net_http_internal__ptr_chunkedReader_chunkHeaderAvailable(net_http_internal_chunkedReader_0 *cr)
{
  int v1; // r10
  int v2; // r1
  int v3; // r1
  retval_A7514 v4; // [sp+Ch] [bp-14h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = cr->r->w - cr->r->r;
  if ( v3 <= 0 )
  {
    return 0;
  }

  v4 = bufio__ptr_Reader_Peek(cr->r, v3);
  internal_bytealg_IndexByte();
  return v4._r0.cap >= 0;
}
