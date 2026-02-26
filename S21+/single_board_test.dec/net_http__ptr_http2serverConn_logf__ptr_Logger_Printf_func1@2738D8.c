// net/http.(*http2serverConn).logf.(*Logger).Printf.func1
_slice_uint8 __gostk net_http__ptr_http2serverConn_logf__ptr_Logger_Printf_func1(_slice_uint8 b)
{
  int v1; // r7
  int v2; // r10
  int v3; // r1
  int v4; // r4

  v3 = *(_DWORD *)(v2 + 8);
  v4 = *(_DWORD *)(v1 + 20);
  return fmt_Appendf(b, *(string *)(v1 + 4), *(_slice_interface__0 *)(v1 + 12));
}
