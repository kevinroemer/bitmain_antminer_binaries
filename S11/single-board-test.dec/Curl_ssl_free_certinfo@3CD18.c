void __fastcall Curl_ssl_free_certinfo(int a1)
{
  int v1; // r7
  int v2; // r3
  int v3; // r4
  int *v4; // r5
  int v5; // r3

  v1 = a1 + 34560;
  v2 = *(_DWORD *)(a1 + 34700);
  if ( v2 )
  {
    if ( v2 > 0 )
    {
      v3 = 0;
      v4 = (int *)(a1 + 34700);
      do
      {
        curl_slist_free_all(*(_DWORD *)(v4[1] + 4 * v3));
        v5 = *v4;
        *(_DWORD *)(v4[1] + 4 * v3++) = 0;
      }
      while ( v5 > v3 );
    }

    Curl_cfree(*(void **)(v1 + 144));
    *(_DWORD *)(v1 + 144) = 0;
    *(_DWORD *)(v1 + 140) = 0;
  }
}
