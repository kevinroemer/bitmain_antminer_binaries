// net/http.(*http2stream).onWriteTimeout-fm
void __gostk net_http__ptr_http2stream_onWriteTimeout_fm()
{
  int v0; // r7
  int v1; // r10
  int v2; // r1
  internal_abi_Type ***v3; // r1
  internal_abi_Type *v4; // [sp+4h] [bp-30h] BYREF
  unsigned __int64 v; // [sp+8h] [bp-2Ch]
  error_0 v6; // [sp+18h] [bp-1Ch]
  int v7; // [sp+20h] [bp-14h]
  net_http_http2StreamError v8; // [sp+24h] [bp-10h] BYREF
  char v9; // [sp+38h] [bp+4h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = *(internal_abi_Type ****)(v1 + 16);
  if ( v3 )
  {
    if ( &v9 == (char *)*v3 )
    {
      *v3 = &v4;
    }
  }

  v7 = *(_DWORD *)(v0 + 4);
  v8.StreamID = *(_DWORD *)(v7 + 4);
  v8.Code = 2;
  v8.Cause = (error)os_ErrDeadlineExceeded;
  HIDWORD(v) = runtime_convT((internal_abi_Type *)&RTYPE_net_http_http2StreamError, &v8);
  v4 = *(internal_abi_Type **)v7;
  LODWORD(v) = go_itab_net_http_http2StreamError_comma_net_http_http2writeFramer;
  v6 = net_http__ptr_http2serverConn_writeFrameFromHandler(
         (net_http_http2serverConn_0 *)v4,
         (net_http_http2FrameWriteRequest_0)v);
}
