// net/http.http2Setting.String
string __gostk net_http_http2Setting_String(net_http_http2Setting s)
{
  int v1; // r10
  int v2; // r1
  string val; // [sp+4h] [bp-2Ch]
  void *v4; // [sp+8h] [bp-28h]
  void *v5; // [sp+8h] [bp-28h]
  _slice_interface__0 a; // [sp+Ch] [bp-24h]
  _DWORD v7[4]; // [sp+20h] [bp-10h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v7);
  v4 = runtime_convT16(s.ID);
  v7[0] = &RTYPE_net_http_http2SettingID;
  v7[1] = v4;
  v5 = runtime_convT32(s.Val);
  v7[2] = &RTYPE_uint32;
  v7[3] = v5;
  val.str = (uint8 *)"[%v = %d]";
  val.len = 9;
  a.array = (interface__0 *)v7;
  *(_QWORD *)&a.len = 8589934594LL;
  return fmt_Sprintf(val, a);
}
