// net/http.pathUnescape
string __gostk net_http_pathUnescape(string path)
{
  int v1; // r10
  int v2; // r1
  retval_1DE984 v3; // [sp+10h] [bp-10h]

  v2 = *(_DWORD *)(v1 + 8);
  v3 = net_url_unescape(path, 2);
  if ( v3._r1.tab )
  {
    return path;
  }
  else
  {
    return v3._r0;
  }
}
