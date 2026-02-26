// net/http.(*ServeMux).ServeHTTP
void __gostk net_http__ptr_ServeMux_ServeHTTP(
        net_http_ServeMux_0 *mux,
        net_http_ResponseWriter_0 w,
        net_http_Request_0 *r)
{
  _1_string **v3; // r8
  int v4; // r10
  int v5; // r1
  int ProtoMajor; // r1
  _1_string **v7; // r0
  string *v8; // r1
  int state_low; // r11
  net_http_Request_0 *v10; // r8
  net_http_Handler_0 h; // r4
  uint8 *str; // r1
  net_url_URL *r2; // r2
  string *array; // r3
  int v15; // r0
  string s; // [sp+4h] [bp-38h]
  runtime_hmap *s_4; // [sp+8h] [bp-34h]
  string v18; // [sp+Ch] [bp-30h]
  retval_2948E4 Handler; // [sp+Ch] [bp-30h]
  _1_string *p__1_string; // [sp+30h] [bp-Ch]
  runtime_hmap *v21; // [sp+38h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( r->RequestURI.len == 1 && *r->RequestURI.str == 42 )
  {
    ProtoMajor = r->ProtoMajor;
    if ( ProtoMajor > 1 || ProtoMajor == 1 && r->ProtoMinor > 0 )
    {
      ((void (*)(void))w.tab->Fun[0])();
      v21 = s_4;
      s.str = (uint8 *)"Connection";
      s.len = 10;
      v18 = net_textproto_CanonicalMIMEHeaderKey(s);
      p__1_string = (_1_string *)runtime_newobject((internal_abi_Type *)&RTYPE__1_string);
      (*p__1_string)[0].len = 5;
      (*p__1_string)[0].str = (uint8 *)"close";
      v7 = (_1_string **)runtime_mapassign_faststr((internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader, v21, v18);
      v7[1] = (_1_string *)1;
      v7[2] = (_1_string *)1;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        v8 = (string *)p__1_string;
        *v3 = p__1_string;
        v3[1] = *v7;
      }
      else
      {
        v8 = (string *)p__1_string;
      }

      *v7 = (_1_string *)v8;
    }

    ((void (*)(void))w.tab[1].Type)();
  }
  else
  {
    if ( net_http_use121 )
    {
      state_low = SLOBYTE(mux->mu.w.state);
      v10 = r;
      h = net_http__ptr_serveMux121_findHandler(&mux->mux121, r).h;
    }
    else
    {
      Handler = net_http__ptr_ServeMux_findHandler(mux, r);
      str = Handler.patStr.str;
      r2 = (net_url_URL *)Handler._r2;
      array = Handler.matches.array;
      h = Handler.h;
      v10 = r;
      r->Pattern.len = Handler.patStr.len;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier6();
        r->Method.str = str;
        r->Method.len = *(_DWORD *)(v15 + 120);
        r->URL = r2;
        r->Proto.str = *(uint8 **)(v15 + 136);
        r->Proto.len = (__int32)array;
        r->ProtoMajor = *(_DWORD *)(v15 + 140);
        v10 = (net_http_Request_0 *)v15;
      }

      v10->Pattern.str = str;
      v10->pat = (net_http_pattern *)r2;
      v10->matches.len = Handler.matches.len;
      v10->matches.cap = Handler.matches.cap;
      v10->matches.array = array;
    }

    ((void (__gostk *)(void *, internal_abi_ITab *, void *, net_http_Request_0 *))h.tab->Fun[0])(
      h.data,
      w.tab,
      w.data,
      v10);
  }
}
