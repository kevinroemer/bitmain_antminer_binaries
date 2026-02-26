// net/http.serverHandler.ServeHTTP
void __gostk net_http_serverHandler_ServeHTTP(
        net_http_serverHandler_0 sh,
        net_http_ResponseWriter_0 rw,
        net_http_Request_0 *req)
{
  int v3; // r10
  int v4; // r1
  const char *tab; // r1
  void *data; // r2
  int v7; // r3
  uint8 *str; // [sp+4h] [bp-18h]
  unsigned __int8 v9; // [sp+10h] [bp-Ch]
  const char *v10; // [sp+14h] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  tab = (const char *)sh.srv->Handler.tab;
  data = sh.srv->Handler.data;
  if ( !tab )
  {
    tab = "(Y-";
  }

  if ( !sh.srv->DisableGeneralOptionsHandler && req->RequestURI.len == 1 && *req->RequestURI.str == 42 )
  {
    if ( req->Method.len == 7 )
    {
      v10 = tab;
      str = req->Method.str;
      runtime_memequal();
      tab = v10;
      v7 = v9;
    }
    else
    {
      v7 = 0;
    }

    if ( v7 )
    {
      tab = "(Y-";
    }
  }

  (*((void (**)(void))tab + 3))();
}
