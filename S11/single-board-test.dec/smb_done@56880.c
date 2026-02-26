int __fastcall smb_done(int *a1, int a2)
{
  int v4; // r7
  int v5; // r3
  void (*v6)(void *); // r2

  v4 = *(_DWORD *)(*a1 + 332);
  Curl_cfree(*(void **)(v4 + 4));
  v5 = *a1;
  v6 = Curl_cfree;
  *(_DWORD *)(v4 + 4) = 0;
  v6(*(void **)(v5 + 332));
  *(_DWORD *)(*a1 + 332) = 0;
  return a2;
}
