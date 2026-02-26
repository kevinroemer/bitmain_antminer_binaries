// net/http.httpRange.mimeHeader
net_textproto_MIMEHeader_0 __gostk net_http_httpRange_mimeHeader(net_http_httpRange r, string contentType, int64 size)
{
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  _1_string *p__1_string; // r0
  uint8 *str; // r1
  _DWORD *v8; // r0
  string *v9; // r2
  _1_string *v10; // r0
  uint8 *v11; // r1
  _DWORD *v12; // r0
  string *v13; // r1
  uint64 val; // [sp+4h] [bp-44h]
  void *a; // [sp+Ch] [bp-3Ch]
  void *aa; // [sp+Ch] [bp-3Ch]
  void *ab; // [sp+Ch] [bp-3Ch]
  _slice_interface__0 ac; // [sp+Ch] [bp-3Ch]
  string ad; // [sp+Ch] [bp-3Ch]
  string ae; // [sp+Ch] [bp-3Ch]
  string v21; // [sp+18h] [bp-30h]
  _DWORD v22[6]; // [sp+28h] [bp-20h] BYREF
  string *v23; // [sp+40h] [bp-8h]
  runtime_hmap *h; // [sp+44h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  h = runtime_makemap_small();
  ((void (__fastcall *)(_DWORD, _DWORD *))loc_8ECB8)(0, v22);
  a = runtime_convT64(r.start);
  v22[0] = &RTYPE_int64;
  v22[1] = a;
  aa = runtime_convT64(r.length + r.start - 1);
  v22[2] = &RTYPE_int64;
  v22[3] = aa;
  ab = runtime_convT64(size);
  v22[4] = &RTYPE_int64;
  v22[5] = ab;
  LODWORD(val) = "bytes %d-%d/%d";
  HIDWORD(val) = 14;
  ac.array = (interface__0 *)v22;
  *(_QWORD *)&ac.len = 12884901891LL;
  v21 = fmt_Sprintf((string)val, ac);
  p__1_string = (_1_string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
  (*p__1_string)[0].len = v21.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    str = v21.str;
    *v3 = v21.str;
  }
  else
  {
    str = v21.str;
  }

  v23 = (string *)p__1_string;
  (*p__1_string)[0].str = str;
  ad.str = (uint8 *)"Content-Range";
  ad.len = 13;
  v8 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader, h, ad);
  v8[1] = 1;
  v8[2] = 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v9 = v23;
    *v3 = v23;
    v3[1] = *v8;
  }
  else
  {
    v9 = v23;
  }

  *v8 = v9;
  v10 = (_1_string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
  (*v10)[0].len = contentType.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v11 = contentType.str;
    *v3 = contentType.str;
  }
  else
  {
    v11 = contentType.str;
  }

  v23 = (string *)v10;
  (*v10)[0].str = v11;
  ae.str = (uint8 *)"Content-Type";
  ae.len = 12;
  v12 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader, h, ae);
  v12[1] = 1;
  v12[2] = 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v13 = v23;
    *v3 = v23;
    v3[1] = *v12;
  }
  else
  {
    v13 = v23;
  }

  *v12 = v13;
  return (net_textproto_MIMEHeader_0)h;
}
