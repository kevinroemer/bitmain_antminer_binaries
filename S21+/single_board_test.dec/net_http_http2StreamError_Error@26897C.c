// net/http.http2StreamError.Error
string __gostk net_http_http2StreamError_Error(net_http_http2StreamError_0 e)
{
  int v1; // r10
  int v2; // r1
  string val; // [sp+4h] [bp-44h]
  string vala; // [sp+4h] [bp-44h]
  void *v5; // [sp+8h] [bp-40h]
  void *v6; // [sp+8h] [bp-40h]
  void *v7; // [sp+8h] [bp-40h]
  void *v8; // [sp+8h] [bp-40h]
  _slice_interface__0 a; // [sp+Ch] [bp-3Ch]
  _slice_interface__0 aa; // [sp+Ch] [bp-3Ch]
  _DWORD v11[4]; // [sp+20h] [bp-28h] BYREF
  _DWORD v12[6]; // [sp+30h] [bp-18h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  if ( e.Cause.tab )
  {
    ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECB8)(0, v12);
    v5 = runtime_convT32(e.StreamID);
    v12[0] = &RTYPE_uint32;
    v12[1] = v5;
    v6 = runtime_convT32(e.Code);
    v12[2] = &RTYPE_net_http_http2ErrCode;
    v12[3] = v6;
    v12[4] = e.Cause.tab->Type;
    v12[5] = e.Cause.data;
    val.str = (uint8 *)"stream error: stream ID %d; %v; %v";
    val.len = 34;
    a.array = (interface__0 *)v12;
    *(_QWORD *)&a.len = 12884901891LL;
    return fmt_Sprintf(val, a);
  }
  else
  {
    ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECC0)(0, v11);
    v7 = runtime_convT32(e.StreamID);
    v11[0] = &RTYPE_uint32;
    v11[1] = v7;
    v8 = runtime_convT32(e.Code);
    v11[2] = &RTYPE_net_http_http2ErrCode;
    v11[3] = v8;
    vala.str = (uint8 *)"stream error: stream ID %d; %v";
    vala.len = 30;
    aa.array = (interface__0 *)v11;
    *(_QWORD *)&aa.len = 8589934594LL;
    return fmt_Sprintf(vala, aa);
  }
}
