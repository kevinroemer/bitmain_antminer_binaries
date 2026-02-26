int __fastcall Curl_free_request_state(int a1)
{
  void (*v2)(void *); // r3
  int result; // r0

  Curl_cfree(*(void **)(a1 + 332));
  v2 = Curl_cfree;
  *(_DWORD *)(a1 + 332) = 0;
  result = ((int (__fastcall *)(_DWORD))v2)(*(_DWORD *)(a1 + 316));
  *(_DWORD *)(a1 + 316) = 0;
  return result;
}
