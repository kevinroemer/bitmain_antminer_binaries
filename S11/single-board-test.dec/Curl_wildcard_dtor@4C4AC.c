int __fastcall Curl_wildcard_dtor(int result)
{
  int v1; // r4
  void (__fastcall *v2)(_DWORD); // r3
  void *v3; // r0
  void (*v4)(void *); // r3

  v1 = result;
  if ( result )
  {
    v2 = *(void (__fastcall **)(_DWORD))(result + 20);
    if ( v2 )
    {
      v2(*(_DWORD *)(result + 16));
      *(_DWORD *)(v1 + 20) = 0;
      *(_DWORD *)(v1 + 16) = 0;
    }

    v3 = *(void **)(v1 + 12);
    if ( v3 )
    {
      Curl_llist_destroy(v3);
      *(_DWORD *)(v1 + 12) = 0;
    }

    Curl_cfree(*(void **)(v1 + 4));
    v4 = Curl_cfree;
    *(_DWORD *)(v1 + 4) = 0;
    result = ((int (__fastcall *)(_DWORD))v4)(*(_DWORD *)(v1 + 8));
    *(_DWORD *)(v1 + 8) = 0;
    *(_DWORD *)(v1 + 24) = 0;
    *(_DWORD *)v1 = 0;
  }

  return result;
}
