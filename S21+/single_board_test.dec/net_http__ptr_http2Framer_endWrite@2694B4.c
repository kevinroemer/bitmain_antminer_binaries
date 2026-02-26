// net/http.(*http2Framer).endWrite
error_0 __gostk net_http__ptr_http2Framer_endWrite(net_http_http2Framer_0 *f)
{
  int v1; // r10
  int v2; // r1
  net_http_http2Framer_0 *v3; // r0
  signed __int32 v4; // r1
  unsigned __int32 oldCap; // r2
  uint8 *array; // r3
  signed __int32 len; // r4
  signed __int32 cap; // r5
  error_0 v9; // r0
  void *oldPtr; // [sp+4h] [bp-28h]
  int newLen; // [sp+8h] [bp-24h]
  internal_abi_Type *et; // [sp+14h] [bp-18h]
  runtime_slice v13; // [sp+18h] [bp-14h]
  int length; // [sp+28h] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = f;
  v4 = f->wbuf.len - 9;
  if ( v4 >= 16777216 )
  {
    return net_http_http2ErrFrameTooLarge;
  }

  oldCap = f->wbuf.cap;
  array = f->wbuf.array;
  if ( oldCap < 3 )
  {
    length = f->wbuf.len - 9;
    v13 = runtime_growslice(array, 3, oldCap, 3, (internal_abi_Type *)&RTYPE_uint8);
    array = (uint8 *)v13.array;
    v3 = f;
    v4 = length;
  }

  *array = BYTE2(v4);
  array[1] = BYTE1(v4);
  array[2] = v4;
  if ( v3->logWrites )
  {
    net_http__ptr_http2Framer_logWrite(v3);
    v3 = f;
  }

  len = v3->wbuf.len;
  cap = v3->wbuf.cap;
  oldPtr = v3->w.data;
  newLen = (int)v3->wbuf.array;
  ((void (*)(void))v3->w.tab->Fun[0])();
  v9 = *(error_0 *)&v13.array;
  if ( !v13.array && (internal_abi_Type *)f->wbuf.len != et )
  {
    return io_ErrShortWrite;
  }

  return v9;
}
