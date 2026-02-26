// net/http.http2connError.Error
string __gostk net_http_http2connError_Error(net_http_http2connError e)
{
  int v1; // r10
  int v2; // r1
  string val; // [sp+4h] [bp-2Ch]
  void *v4; // [sp+8h] [bp-28h]
  void *a; // [sp+Ch] [bp-24h]
  _slice_interface__0 aa; // [sp+Ch] [bp-24h]
  _DWORD v7[4]; // [sp+20h] [bp-10h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v7);
  v4 = runtime_convT32(e.Code);
  v7[0] = &RTYPE_net_http_http2ErrCode;
  v7[1] = v4;
  a = runtime_convTstring(e.Reason);
  v7[2] = &RTYPE_string;
  v7[3] = a;
  val.str = (uint8 *)"http2: connection error: %v: %v";
  val.len = 31;
  aa.array = (interface__0 *)v7;
  *(_QWORD *)&aa.len = 8589934594LL;
  return fmt_Sprintf(val, aa);
}
