// net/http.http2FrameHeader.String
string __gostk net_http_http2FrameHeader_String(net_http_http2FrameHeader h)
{
  int v1; // r10
  int v2; // r1
  unsigned __int32 len; // r1
  unsigned __int32 off; // r2
  string v5; // r0
  signed __int32 v6; // r0
  net_http_http2FrameHeader typ; // [sp+4h] [bp-1Ch]
  string s; // [sp+8h] [bp-18h]
  bytes_Buffer *b; // [sp+1Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  b = (bytes_Buffer *)runtime_newobject((internal_abi_Type *)&RTYPE_bytes_Buffer);
  s.str = (uint8 *)"[FrameHeader ";
  s.len = 13;
  bytes__ptr_Buffer_WriteString(b, s);
  ((void (*)(void))loc_8F0BC)();
  net_http_http2FrameHeader_writeDebug(typ, b);
  bytes__ptr_Buffer_WriteByte(b, 93u);
  if ( b )
  {
    len = b->buf.len;
    off = b->off;
    if ( len < off )
    {
      v6 = b->off;
      runtime_panicSliceB();
    }

    return runtime_slicebytetostring(nullptr, &b->buf.array[off & ((int)(off - b->buf.cap) >> 31)], len - off);
  }
  else
  {
    v5.len = 5;
    v5.str = (uint8 *)"<nil>";
  }

  return v5;
}
