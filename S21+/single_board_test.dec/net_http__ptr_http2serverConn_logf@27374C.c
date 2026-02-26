// net/http.(*http2serverConn).logf
void __gostk net_http__ptr_http2serverConn_logf(
        net_http_http2serverConn_0 *sc,
        string format,
        _slice_interface__0 args)
{
  int v3; // r10
  int v4; // r1
  log_Logger_0 *l; // r2
  _slice_uint8 (*appendOutput)(_slice_uint8); // [sp+1Ch] [bp-18h] BYREF
  string v7; // [sp+20h] [bp-14h]
  _slice_interface__0 v8; // [sp+28h] [bp-Ch]

  v4 = *(_DWORD *)(v3 + 8);
  if ( sc->hs->ErrorLog )
  {
    ((void (__fastcall *)(_DWORD, _slice_uint8 (**)(_slice_uint8)))loc_8ECB8)(0, &appendOutput);
    appendOutput = net_http__ptr_http2serverConn_logf__ptr_Logger_Printf_func1;
    v7 = format;
    v8 = args;
    log__ptr_Logger_output(l, 0, 2, &appendOutput);
  }
  else
  {
    ((void (__fastcall *)(_DWORD, _slice_uint8 (**)(_slice_uint8)))loc_8ECB8)(0, &appendOutput);
    appendOutput = net_http__ptr_http2serverConn_logf_Printf_func2;
    v7 = format;
    v8 = args;
    log__ptr_Logger_output(log_std, 0, 2, &appendOutput);
  }
}
