// net/http.putCopyBuf
void __gostk net_http_putCopyBuf(_slice_uint8 b)
{
  int v1; // r10
  int v2; // r1
  interface__0 p; // [sp+4h] [bp-Ch]
  interface__0 x; // [sp+8h] [bp-8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( b.len != 32768 )
  {
    p._type = (internal_abi_Type *)&RTYPE_string;
    p.data = &p2.loc.len;
    runtime_gopanic(p);
  }

  x._type = (internal_abi_Type *)&RTYPE__ptr__32768_uint8;
  x.data = b.array;
  sync__ptr_Pool_Put(&net_http_copyBufPool, x);
}
