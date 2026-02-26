int __fastcall curl_easy_reset(int a1)
{
  int v1; // r6
  void *v3; // r7

  v1 = a1 + 34304;
  v3 = (void *)(a1 + 336);
  Curl_cfree(*(void **)(a1 + 34440));
  *(_DWORD *)(v1 + 136) = 0;
  *(_DWORD *)(v1 + 140) = 0;
  Curl_free_request_state(a1);
  Curl_freeset(a1);
  memset(v3, 0, 768u);
  Curl_init_userdefined(v3);
  memset((void *)(a1 + 1136), 0, 272u);
  *(_DWORD *)(a1 + 1192) = 16;
  *(_QWORD *)(a1 + 34208) = -1;
  return 16;
}
