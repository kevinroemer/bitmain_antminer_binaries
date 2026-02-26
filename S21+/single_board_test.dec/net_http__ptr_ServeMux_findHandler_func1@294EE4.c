// net/http.(*ServeMux).findHandler.func1
void __gostk net_http__ptr_ServeMux_findHandler_func1(net_http_ResponseWriter_0 w, net_http_Request_0 *r)
{
  int v2; // r7
  _DWORD *v3; // r8
  int v4; // r10
  int v5; // r1
  string v6; // kr00_8
  _1_string *p__1_string; // r0
  uint8 *str; // r1
  _DWORD *v9; // r0
  string *v10; // r1
  _slice_string elems; // [sp+4h] [bp-40h]
  string elemsa; // [sp+4h] [bp-40h]
  string elems_4; // [sp+8h] [bp-3Ch]
  string v14; // [sp+18h] [bp-2Ch]
  __int64 v15; // [sp+24h] [bp-20h]
  runtime_hmap *h; // [sp+34h] [bp-10h]
  string *allowedMethods_array; // [sp+38h] [bp-Ch]
  string *v18; // [sp+3Ch] [bp-8h]

  v5 = *(_DWORD *)(v4 + 8);
  allowedMethods_array = *(string **)(v2 + 4);
  v15 = *(_QWORD *)(v2 + 8);
  h = (runtime_hmap *)((int (__gostk *)(void *))w.tab->Fun[0])(w.data);
  elems.array = allowedMethods_array;
  *(_QWORD *)&elems.len = v15;
  v14 = strings_Join(elems, (string)(*(unsigned int *)asc_295080 | 0x200000000LL));
  elemsa.str = (uint8 *)"Allow";
  elemsa.len = 5;
  v6 = net_textproto_CanonicalMIMEHeaderKey(elemsa);
  p__1_string = (_1_string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
  (*p__1_string)[0].len = v14.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    str = v14.str;
    *v3 = v14.str;
  }
  else
  {
    str = v14.str;
  }

  v18 = (string *)p__1_string;
  (*p__1_string)[0].str = str;
  v9 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader, h, v6);
  v9[1] = 1;
  v9[2] = 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v10 = v18;
    *v3 = v18;
    v3[1] = *v9;
  }
  else
  {
    v10 = v18;
  }

  *v9 = v10;
  elems_4 = net_http_StatusText(405);
  net_http_Error(w, elems_4, 405);
}
