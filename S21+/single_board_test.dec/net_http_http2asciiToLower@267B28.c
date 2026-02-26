// net/http.http2asciiToLower
retval_267B28 __gostk net_http_http2asciiToLower(string s)
{
  int v1; // r10
  int v2; // r1
  __int32 i; // r2
  unsigned int v4; // r3
  retval_267B28 lower; // [sp+20h] [bp+Ch]

  v2 = *(_DWORD *)(v1 + 8);
  for ( i = 0; s.len > i; ++i )
  {
    v4 = s.str[i];
    if ( v4 < 32 || v4 > 126 )
    {
      lower.lower.str = nullptr;
      lower.lower.len = 0;
      lower.ok = 0;
      return lower;
    }
  }

  lower.lower = strings_ToLower(s);
  lower.ok = 1;
  return lower;
}
