void __fastcall Curl_freeset(int a1)
{
  void **v2; // r5
  int v3; // r4
  int v4; // r3

  v2 = (void **)(a1 + 832);
  v3 = 46;
  do
  {
    Curl_cfree(*v2);
    --v3;
    *v2++ = nullptr;
  }
  while ( v3 );

  if ( *(_BYTE *)(a1 + 1116) )
  {
    Curl_cfree(*(void **)(a1 + 1112));
    *(_BYTE *)(a1 + 1116) = 0;
  }

  v4 = *(unsigned __int8 *)(a1 + 1108);
  *(_DWORD *)(a1 + 1112) = 0;
  if ( v4 )
  {
    Curl_cfree(*(void **)(a1 + 1104));
    *(_BYTE *)(a1 + 1108) = 0;
  }

  *(_DWORD *)(a1 + 1104) = 0;
}
