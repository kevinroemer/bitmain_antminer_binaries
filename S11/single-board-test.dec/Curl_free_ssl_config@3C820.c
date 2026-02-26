int __fastcall Curl_free_ssl_config(int a1)
{
  void (*v2)(void *); // r3
  void *v3; // r0
  void (*v4)(void *); // r3
  void *v5; // r0
  void (*v6)(void *); // r3
  void *v7; // r0
  void (*v8)(void *); // r3
  int result; // r0

  Curl_cfree(*(void **)(a1 + 16));
  v2 = Curl_cfree;
  v3 = *(void **)(a1 + 12);
  *(_DWORD *)(a1 + 16) = 0;
  v2(v3);
  v4 = Curl_cfree;
  v5 = *(void **)(a1 + 36);
  *(_DWORD *)(a1 + 12) = 0;
  v4(v5);
  v6 = Curl_cfree;
  v7 = *(void **)(a1 + 32);
  *(_DWORD *)(a1 + 36) = 0;
  v6(v7);
  v8 = Curl_cfree;
  *(_DWORD *)(a1 + 32) = 0;
  result = ((int (__fastcall *)(_DWORD))v8)(*(_DWORD *)(a1 + 28));
  *(_DWORD *)(a1 + 28) = 0;
  return result;
}
