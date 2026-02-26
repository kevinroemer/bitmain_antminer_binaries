// net/http.ServeFile
void __gostk net_http_ServeFile(net_http_ResponseWriter_0 w, net_http_Request_0 *r, string name)
{
  int v3; // r10
  int v4; // r1
  __int32 i; // r3
  string v; // [sp+4h] [bp-28h]
  string text; // [sp+Ch] [bp-20h]
  string text_4; // [sp+10h] [bp-1Ch]
  string namea; // [sp+18h] [bp-14h]
  __int32 v10; // [sp+24h] [bp-8h]
  __int32 v11; // [sp+28h] [bp-4h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( net_http_containsDotDot(r->URL->Path) )
  {
    text.str = (uint8 *)"invalid URL path";
    text.len = 16;
    net_http_serveError(w, text, 400);
  }
  else
  {
    for ( i = name.len - 1; i >= 0; --i )
    {
      if ( name.len <= (unsigned int)i )
      {
        runtime_panicIndex();
      }

      if ( name.str[i] == 47 )
      {
        break;
      }
    }

    if ( name.len < (unsigned int)(i + 1) )
    {
      runtime_panicSliceAlen();
    }

    v10 = i;
    v11 = i + 1;
    v.str = name.str;
    v.len = i + 1;
    text_4.str = (uint8 *)go_itab_net_http_Dir_comma_net_http_FileSystem;
    text_4.len = (__int32)runtime_convTstring(v);
    namea.str = &name.str[v11 & ((1 - (name.len - v10)) >> 31)];
    namea.len = name.len - v10 - 1;
    net_http_serveFile(w, r, (net_http_FileSystem_0)text_4, namea, 0);
  }
}
