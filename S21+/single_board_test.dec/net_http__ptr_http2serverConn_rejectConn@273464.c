// net/http.(*http2serverConn).rejectConn
void __gostk net_http__ptr_http2serverConn_rejectConn(net_http_http2serverConn_0 *sc, unsigned int err, string debug)
{
  int v3; // r10
  int v4; // r1
  uint8 *str; // r0
  void *format; // [sp+8h] [bp-2Ch]
  string formata; // [sp+8h] [bp-2Ch]
  void *format_4; // [sp+Ch] [bp-28h]
  _slice_interface__0 args; // [sp+10h] [bp-24h]
  _slice_uint8 argsa; // [sp+10h] [bp-24h]
  _DWORD v11[4]; // [sp+24h] [bp-10h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v11);
  format = runtime_convT32(err);
  v11[0] = &RTYPE_net_http_http2ErrCode;
  v11[1] = format;
  format_4 = runtime_convTstring(debug);
  v11[2] = &RTYPE_string;
  v11[3] = format_4;
  if ( net_http_http2VerboseLogs )
  {
    formata.str = (uint8 *)"http2: server rejecting conn: %v, %s";
    formata.len = 36;
    args.array = (interface__0 *)v11;
    *(_QWORD *)&args.len = 8589934594LL;
    net_http__ptr_http2serverConn_logf(sc, formata, args);
  }

  str = debug.str;
  if ( !debug.str )
  {
    str = (uint8 *)&internal_godebug_stderr;
  }

  *(_QWORD *)&argsa.array = __PAIR64__(debug.len, (unsigned int)str);
  argsa.cap = debug.len;
  net_http__ptr_http2Framer_WriteGoAway(sc->framer, 0, err, argsa);
  net_http__ptr_http2bufferedWriter_Flush(sc->bw);
  ((void (__gostk *)(void *))sc->conn.tab->Fun[0])(sc->conn.data);
}
