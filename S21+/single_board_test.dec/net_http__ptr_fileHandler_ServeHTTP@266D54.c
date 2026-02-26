// net/http.(*fileHandler).ServeHTTP
void __gostk net_http__ptr_fileHandler_ServeHTTP(
        net_http_fileHandler_0 *f,
        net_http_ResponseWriter_0 w,
        net_http_Request_0 *r)
{
  uint8 **v3; // r8
  int v4; // r10
  int v5; // r1
  net_url_URL *URL; // r1
  int len; // r2
  uint8 *str; // r1
  __int32 v9; // r0
  uint8 *v10; // r3
  net_url_URL *v11; // r2
  string a0_4; // [sp+Ch] [bp-20h]
  char a1; // [sp+10h] [bp-1Ch]
  string name; // [sp+18h] [bp-14h]
  int v15; // [sp+24h] [bp-8h]
  uint8 *path; // [sp+28h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  URL = r->URL;
  len = URL->Path.len;
  str = URL->Path.str;
  if ( len > 0 )
  {
    path = str;
    v15 = len;
    runtime_memequal();
    if ( a1 )
    {
      v9 = v15;
      v10 = path;
      goto LABEL_xE1C;
    }

    str = path;
    len = v15;
  }

  name = runtime_concatstring2(
           nullptr,
           (string)(*(unsigned int *)asc_266E84 | 0x100000000LL),
           (string)__PAIR64__(len, (unsigned int)str));
  v9 = name.len;
  v11 = r->URL;
  v10 = name.str;
  v11->Path.len = name.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier2();
    *v3 = v10;
    v3[1] = v11->Path.str;
  }

  v11->Path.str = v10;

LABEL_xE1C:
  a0_4 = path_Clean((string)__PAIR64__(v9, (unsigned int)v10));
  net_http_serveFile(w, r, f->root, a0_4, 1);
}
