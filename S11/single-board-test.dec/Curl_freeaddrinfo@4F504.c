void __fastcall Curl_freeaddrinfo(int a1)
{
  int v1; // r4
  int v2; // r6

  if ( a1 )
  {
    v1 = a1;
    do
    {
      Curl_cfree(*(void **)(v1 + 24));
      Curl_cfree(*(void **)(v1 + 20));
      v2 = *(_DWORD *)(v1 + 28);
      Curl_cfree((void *)v1);
      v1 = v2;
    }
    while ( v2 );
  }
}
