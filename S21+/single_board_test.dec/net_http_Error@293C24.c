// net/http.Error
void __gostk net_http_Error(net_http_ResponseWriter_0 w, string error, int code)
{
  _1_string **v3; // r8
  int v4; // r10
  int v5; // r1
  _1_string **v6; // r0
  string *v7; // r2
  _1_string **v8; // r0
  string *v9; // r2
  uint8 *tab; // r0
  string s; // [sp+4h] [bp-38h]
  string sa; // [sp+4h] [bp-38h]
  string sb; // [sp+4h] [bp-38h]
  string v14; // [sp+Ch] [bp-30h]
  string v15; // [sp+Ch] [bp-30h]
  string v16; // [sp+Ch] [bp-30h]
  _slice_interface__0 v17; // [sp+Ch] [bp-30h]
  runtime_hmap *h; // [sp+28h] [bp-14h]
  _1_string *p__1_string; // [sp+2Ch] [bp-10h]
  _1_string *v20; // [sp+2Ch] [bp-10h]
  string v21; // [sp+30h] [bp-Ch] BYREF
  void *v22; // [sp+38h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  h = (runtime_hmap *)((int (__gostk *)(void *))w.tab->Fun[0])(w.data);
  s.str = (uint8 *)"Content-Length";
  s.len = 14;
  v14 = net_textproto_CanonicalMIMEHeaderKey(s);
  runtime_mapdelete_faststr((internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader, h, v14);
  sa.str = (uint8 *)"Content-Type";
  sa.len = 12;
  v15 = net_textproto_CanonicalMIMEHeaderKey(sa);
  p__1_string = (_1_string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
  (*p__1_string)[0].len = 25;
  (*p__1_string)[0].str = (uint8 *)"text/plain; charset=utf-8";
  v6 = (_1_string **)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader, h, v15);
  v6[1] = (_1_string *)1;
  v6[2] = (_1_string *)1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v7 = (string *)p__1_string;
    *v3 = p__1_string;
    v3[1] = *v6;
  }
  else
  {
    v7 = (string *)p__1_string;
  }

  *v6 = (_1_string *)v7;
  sb.str = (uint8 *)"X-Content-Type-Options";
  sb.len = 22;
  v16 = net_textproto_CanonicalMIMEHeaderKey(sb);
  v20 = (_1_string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
  (*v20)[0].len = 7;
  (*v20)[0].str = (uint8 *)"nosniff";
  v8 = (_1_string **)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader, h, v16);
  v8[1] = (_1_string *)1;
  v8[2] = (_1_string *)1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v9 = (string *)v20;
    *v3 = v20;
    v3[1] = *v8;
  }
  else
  {
    v9 = (string *)v20;
  }

  *v8 = (_1_string *)v9;
  ((void (__gostk *)(void *, int))w.tab[1].Type)(w.data, code);
  tab = (uint8 *)w.tab;
  if ( w.tab )
  {
    tab = (uint8 *)runtime_typeAssert(&net_http__typeAssert_70, w.tab->Type);
  }

  v21.str = tab;
  v21.len = (__int32)&RTYPE_string;
  v22 = runtime_convTstring(error);
  v17.array = (interface__0 *)&v21.len;
  *(_QWORD *)&v17.len = 4294967297LL;
  fmt_Fprintln((io_Writer_0)__PAIR64__((unsigned int)w.data, (unsigned int)v21.str), v17);
}
