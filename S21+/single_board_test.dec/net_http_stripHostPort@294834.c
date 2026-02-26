// net/http.stripHostPort
string __gostk net_http_stripHostPort(string h)
{
  int v1; // r10
  int v2; // r1
  retval_1CB134 substr; // [sp+Ch] [bp-18h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( internal_stringslite_Index(h, (string)(*(unsigned int *)"@" | 0x100000000LL)) < 0 )
  {
    return h;
  }

  substr = net_SplitHostPort(h);
  if ( substr.err.tab )
  {
    return h;
  }
  else
  {
    return substr.host;
  }
}
