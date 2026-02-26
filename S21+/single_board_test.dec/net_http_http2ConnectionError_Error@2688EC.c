// net/http.http2ConnectionError.Error
string __gostk net_http_http2ConnectionError_Error(unsigned int e)
{
  int v1; // r10
  int v2; // r1
  string val; // [sp+4h] [bp-24h]
  _slice_interface__0 a; // [sp+Ch] [bp-1Ch]
  _DWORD v5[2]; // [sp+20h] [bp-8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v5[0] = &RTYPE_net_http_http2ErrCode;
  v5[1] = runtime_convT32(e);
  val.str = (uint8 *)"connection error: %s";
  val.len = 20;
  a.array = (interface__0 *)v5;
  *(_QWORD *)&a.len = 4294967297LL;
  return fmt_Sprintf(val, a);
}
