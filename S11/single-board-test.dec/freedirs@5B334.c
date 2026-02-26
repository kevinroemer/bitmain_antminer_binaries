int __fastcall freedirs(int a1)
{
  void **v2; // r0
  int v3; // r4
  int v4; // r3
  void (*v5)(void *); // r3
  int result; // r0

  v2 = *(void ***)(a1 + 60);
  if ( v2 )
  {
    if ( *(int *)(a1 + 64) > 0 )
    {
      v3 = 0;
      do
      {
        Curl_cfree(v2[v3]);
        v4 = *(_DWORD *)(a1 + 64);
        *(_DWORD *)(*(_DWORD *)(a1 + 60) + 4 * v3++) = 0;
        v2 = *(void ***)(a1 + 60);
      }
      while ( v4 > v3 );
    }

    Curl_cfree(v2);
    *(_DWORD *)(a1 + 60) = 0;
    *(_DWORD *)(a1 + 64) = 0;
  }

  Curl_cfree(*(void **)(a1 + 72));
  v5 = Curl_cfree;
  *(_DWORD *)(a1 + 72) = 0;
  result = ((int (__fastcall *)(_DWORD))v5)(*(_DWORD *)(a1 + 136));
  *(_DWORD *)(a1 + 136) = 0;
  return result;
}
