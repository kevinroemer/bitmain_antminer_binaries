int __fastcall smb_disconnect(void **a1)
{
  int v2; // r7
  void **v3; // r3
  void (*v4)(void *); // r2

  v2 = *((_DWORD *)*a1 + 83);
  Curl_cfree(a1[242]);
  a1[242] = nullptr;
  Curl_cfree(a1[247]);
  a1[247] = nullptr;
  if ( v2 )
  {
    Curl_cfree(*(void **)(v2 + 4));
    v3 = (void **)*a1;
    v4 = Curl_cfree;
    *(_DWORD *)(v2 + 4) = 0;
    v4(v3[83]);
    *((_DWORD *)*a1 + 83) = 0;
  }

  return 0;
}
