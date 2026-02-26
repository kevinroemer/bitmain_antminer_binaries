int __fastcall pop3_done(_BYTE *a1, int a2)
{
  int v2; // r4
  int v3; // r7
  void *v4; // r0
  void (*v5)(void *); // r3

  v2 = *(_DWORD *)(*(_DWORD *)a1 + 332);
  if ( !v2 )
  {
    return 0;
  }

  v3 = a2;
  if ( a2 )
  {
    v3 = a2;
    a1[493] = 1;
  }

  Curl_cfree(*(void **)(v2 + 4));
  v4 = *(void **)(v2 + 8);
  v5 = Curl_cfree;
  *(_DWORD *)(v2 + 4) = 0;
  v5(v4);
  *(_DWORD *)(v2 + 8) = 0;
  *(_DWORD *)v2 = 0;
  return v3;
}
