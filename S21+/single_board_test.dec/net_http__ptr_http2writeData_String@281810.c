// net/http.(*http2writeData).String
string __gostk net_http__ptr_http2writeData_String(net_http_http2writeData *w)
{
  int v1; // r10
  int v2; // r1
  uint32 *v3; // r2
  _BOOL4 endStream; // r2
  string val; // [sp+4h] [bp-38h]
  void *v6; // [sp+8h] [bp-34h]
  void *v7; // [sp+8h] [bp-34h]
  _slice_interface__0 a; // [sp+Ch] [bp-30h]
  signed __int32 len; // [sp+20h] [bp-1Ch]
  _DWORD v10[6]; // [sp+24h] [bp-18h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  len = w->p.len;
  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECB8)(0, v10);
  v6 = runtime_convT32(*v3);
  v10[0] = &RTYPE_uint32;
  v10[1] = v6;
  v7 = runtime_convT32(len);
  v10[2] = &RTYPE_int;
  v10[3] = v7;
  endStream = w->endStream;
  v10[4] = &RTYPE_bool;
  v10[5] = &runtime_staticuint64s[endStream];
  val.str = (uint8 *)"writeData(stream=%d, p=%d, endStream=%v)";
  val.len = 40;
  a.array = (interface__0 *)v10;
  *(_QWORD *)&a.len = 12884901891LL;
  return fmt_Sprintf(val, a);
}
