int __fastcall Curl_checkProxyheaders(int *a1, char *s)
{
  size_t v4; // r6
  int v5; // r3
  _DWORD *v6; // r4

  v4 = strlen(s);
  v5 = *a1;
  if ( *((_BYTE *)a1 + 495) && *(_BYTE *)(v5 + 588) )
  {
    v6 = *(_DWORD **)(v5 + 580);
  }
  else
  {
    v6 = *(_DWORD **)(v5 + 576);
  }

  if ( !v6 )
  {
    return 0;
  }

  while ( !Curl_raw_nequal(*v6, s, v4) )
  {
    v6 = (_DWORD *)v6[1];
    if ( !v6 )
    {
      return 0;
    }
  }

  return *v6;
}
