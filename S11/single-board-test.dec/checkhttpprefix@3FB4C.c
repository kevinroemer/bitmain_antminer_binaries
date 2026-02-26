int __fastcall checkhttpprefix(int a1, int a2)
{
  _DWORD *v3; // r4
  size_t v4; // r0

  v3 = *(_DWORD **)(a1 + 724);
  if ( !v3 )
  {
    return Curl_raw_nequal("HTTP/", a2, 5) != 0;
  }

  while ( 1 )
  {
    v4 = strlen((const char *)*v3);
    if ( Curl_raw_nequal(*v3, a2, v4) )
    {
      break;
    }

    v3 = (_DWORD *)v3[1];
    if ( !v3 )
    {
      return Curl_raw_nequal("HTTP/", a2, 5) != 0;
    }
  }

  return 1;
}
