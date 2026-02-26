int __fastcall Curl_checkheaders(int a1, char *s)
{
  size_t v4; // r6
  _DWORD *v5; // r4

  v4 = strlen(s);
  v5 = *(_DWORD **)(*(_DWORD *)a1 + 576);
  if ( !v5 )
  {
    return 0;
  }

  while ( !Curl_raw_nequal(*v5, s, v4) )
  {
    v5 = (_DWORD *)v5[1];
    if ( !v5 )
    {
      return 0;
    }
  }

  return *v5;
}
