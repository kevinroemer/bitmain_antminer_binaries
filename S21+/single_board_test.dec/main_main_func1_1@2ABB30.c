// main.main.func1.1
void __gostk main_main_func1_1(net_http_ResponseWriter_0 w, net_http_Request_0 *r)
{
  _DWORD *v2; // r8
  int v3; // r10
  int v4; // r1
  _DWORD *v5; // r0
  string *v6; // r2
  _DWORD *v7; // r0
  string *v8; // r2
  _DWORD *v9; // r0
  string *v10; // r1
  void (**v11)(net_http_ResponseWriter_0, net_http_Request_0 *); // r0
  net_http_fileHandler *v12; // r1
  string s; // [sp+4h] [bp-30h]
  string sa; // [sp+4h] [bp-30h]
  string sb; // [sp+4h] [bp-30h]
  string v16; // [sp+Ch] [bp-28h]
  string v17; // [sp+Ch] [bp-28h]
  string v18; // [sp+Ch] [bp-28h]
  runtime_hmap *v19; // [sp+1Ch] [bp-18h]
  runtime_hmap *h; // [sp+20h] [bp-14h]
  net_http_fileHandler *p_net_http_fileHandler; // [sp+24h] [bp-10h]
  runtime_hmap *v22; // [sp+28h] [bp-Ch]
  _1_string *p__1_string; // [sp+2Ch] [bp-8h]
  _1_string *v24; // [sp+2Ch] [bp-8h]
  _1_string *v25; // [sp+2Ch] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  h = (runtime_hmap *)((int (__gostk *)(void *))w.tab->Fun[0])(w.data);
  s.str = (uint8 *)"Cache-Control";
  s.len = 13;
  v16 = net_textproto_CanonicalMIMEHeaderKey(s);
  p__1_string = (_1_string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
  (*p__1_string)[0].len = 35;
  (*p__1_string)[0].str = (uint8 *)"no-cache, no-store, must-revalidate";
  v5 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader, h, v16);
  v5[1] = 1;
  v5[2] = 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v6 = (string *)p__1_string;
    *v2 = p__1_string;
    v2[1] = *v5;
  }
  else
  {
    v6 = (string *)p__1_string;
  }

  *v5 = v6;
  v22 = (runtime_hmap *)((int (__gostk *)(void *))w.tab->Fun[0])(w.data);
  sa.str = (uint8 *)"Pragma";
  sa.len = 6;
  v17 = net_textproto_CanonicalMIMEHeaderKey(sa);
  v24 = (_1_string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
  (*v24)[0].len = 8;
  (*v24)[0].str = (uint8 *)"no-cache";
  v7 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader, v22, v17);
  v7[1] = 1;
  v7[2] = 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v8 = (string *)v24;
    *v2 = v24;
    v2[1] = *v7;
  }
  else
  {
    v8 = (string *)v24;
  }

  *v7 = v8;
  v19 = (runtime_hmap *)((int (__gostk *)(void *))w.tab->Fun[0])(w.data);
  sb.str = (uint8 *)"Expires";
  sb.len = 7;
  v18 = net_textproto_CanonicalMIMEHeaderKey(sb);
  v25 = (_1_string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
  (*v25)[0].len = 1;
  (*v25)[0].str = (uint8 *)"0";
  v9 = runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader, v19, v18);
  v9[1] = 1;
  v9[2] = 1;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    v10 = (string *)v25;
    *v2 = v25;
    v2[1] = *v9;
  }
  else
  {
    v10 = (string *)v25;
  }

  *v9 = v10;
  p_net_http_fileHandler = (net_http_fileHandler *)runtime_newobject((internal_abi_Type *)&RTYPE_net_http_fileHandler);
  p_net_http_fileHandler->root.tab = go_itab_net_http_Dir_comma_net_http_FileSystem;
  p_net_http_fileHandler->root.data = &sMntCardLog;
  v11 = (void (**)(net_http_ResponseWriter_0, net_http_Request_0 *))runtime_newobject((internal_abi_Type *)&stru_2DC600);
  *v11 = main_main_func1_1_StripPrefix_1;
  v11[2] = (void (*)(net_http_ResponseWriter_0, net_http_Request_0 *))7;
  v11[1] = (void (*)(net_http_ResponseWriter_0, net_http_Request_0 *))"/files/";
  v11[3] = (void (*)(net_http_ResponseWriter_0, net_http_Request_0 *))"(Y-";
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v12 = p_net_http_fileHandler;
    *v2 = p_net_http_fileHandler;
  }
  else
  {
    v12 = p_net_http_fileHandler;
  }

  v11[4] = (void (*)(net_http_ResponseWriter_0, net_http_Request_0 *))v12;
  net_http_HandlerFunc_ServeHTTP(v11, w, r);
}
