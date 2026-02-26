int __fastcall tftp_disconnect(int a1)
{
  int v1; // r4
  void (*v2)(void *); // r3
  void *v3; // r0

  v1 = *(_DWORD *)(a1 + 960);
  if ( v1 )
  {
    Curl_cfree(*(void **)(v1 + 328));
    v2 = Curl_cfree;
    v3 = *(void **)(v1 + 332);
    *(_DWORD *)(v1 + 328) = 0;
    v2(v3);
    *(_DWORD *)(v1 + 332) = 0;
    Curl_cfree((void *)v1);
  }

  return 0;
}
