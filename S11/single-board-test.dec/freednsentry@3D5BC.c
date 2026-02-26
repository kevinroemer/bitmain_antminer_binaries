void __fastcall freednsentry(_DWORD *a1)
{
  int v2; // r3

  v2 = a1[2] - 1;
  a1[2] = v2;
  if ( !v2 )
  {
    Curl_freeaddrinfo(*a1);
    Curl_cfree(a1);
  }
}
