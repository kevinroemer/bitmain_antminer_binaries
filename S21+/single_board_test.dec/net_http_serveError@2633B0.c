// net/http.serveError
void __gostk net_http_serveError(net_http_ResponseWriter_0 w, string text, int code)
{
  int v3; // r10
  int v4; // r1
  runtime_hmap *v5; // r2
  int v6; // r0
  int v7; // r1
  int v8; // r0
  string s_4; // [sp+8h] [bp-48h]
  string ky; // [sp+Ch] [bp-44h]
  bool nonDefault; // [sp+1Fh] [bp-31h]
  unsigned int v12; // [sp+20h] [bp-30h]
  int v13; // [sp+24h] [bp-2Ch]
  uint8 *k_str; // [sp+28h] [bp-28h]
  runtime_hmap *h; // [sp+2Ch] [bp-24h]
  _DWORD v16[8]; // [sp+30h] [bp-20h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  h = (runtime_hmap *)((int (__gostk *)(void *))w.tab->Fun[0])(w.data);
  ((void (__fastcall *)(_DWORD, _DWORD *, runtime_hmap *))loc_8ECB0)(0, v16, h);
  v16[1] = 13;
  v16[0] = "Cache-Control";
  v16[3] = 16;
  v16[2] = "Content-Encoding";
  v16[5] = 4;
  v16[4] = "Etag";
  v16[7] = 13;
  v16[6] = "Last-Modified";
  v6 = 0;
  v7 = 0;
  while ( v6 < 4 )
  {
    v13 = v6;
    nonDefault = v7;
    k_str = (uint8 *)v16[2 * v6];
    v12 = v16[2 * v6 + 1];
    if ( runtime_mapaccess2_faststr((internal_abi_MapType *)&RTYPE_net_http_Header, v5, *(string *)&v16[2 * v6])._r1 )
    {
      s_4 = internal_godebug__ptr_Setting_Value(net_http_httpservecontentkeepheaders);
      if ( s_4.len == 1 && *s_4.str == 49 )
      {
        v8 = 1;
      }
      else
      {
        ky = net_textproto_CanonicalMIMEHeaderKey((string)__PAIR64__(v12, (unsigned int)k_str));
        runtime_mapdelete_faststr((internal_abi_MapType *)&RTYPE_net_textproto_MIMEHeader, h, ky);
        v8 = nonDefault;
      }
    }
    else
    {
      v8 = nonDefault;
    }

    v5 = h;
    v7 = v8;
    v6 = v13 + 1;
  }

  if ( v7 )
  {
    internal_godebug__ptr_Setting_IncNonDefault(net_http_httpservecontentkeepheaders);
  }

  net_http_Error(w, text, code);
}
