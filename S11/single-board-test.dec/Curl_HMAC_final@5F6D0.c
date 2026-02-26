int __fastcall Curl_HMAC_final(int *a1, int a2)
{
  int v3; // r5
  int v4; // r6

  v3 = a2;
  v4 = *a1;
  if ( !a2 )
  {
    v3 = a1[2] + *(_DWORD *)(v4 + 12);
  }

  (*(void (__fastcall **)(int, int))(v4 + 8))(v3, a1[1]);
  (*(void (__fastcall **)(int, int, _DWORD))(v4 + 4))(a1[2], v3, *(_DWORD *)(v4 + 20));
  (*(void (__fastcall **)(int, int))(v4 + 8))(v3, a1[2]);
  Curl_cfree(a1);
  return 0;
}
