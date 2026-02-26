int __fastcall Curl_proxy_connect(int a1)
{
  int v2; // r5
  int v4; // r6
  int v5; // r8
  int v6; // r3
  const char *v7; // r2
  _BYTE s[96]; // [sp+8h] [bp-60h] BYREF

  v2 = *(unsigned __int8 *)(a1 + 506);
  if ( *(_BYTE *)(a1 + 506) )
  {
    v2 = *(unsigned __int8 *)(a1 + 496);
    if ( *(_BYTE *)(a1 + 496) )
    {
      v4 = *(_DWORD *)a1;
      v5 = *(_DWORD *)(*(_DWORD *)a1 + 332);
      memset(s, 0, sizeof(s));
      v6 = *(_DWORD *)(a1 + 180);
      v7 = *(const char **)(a1 + 152);
      *(_DWORD *)(v4 + 332) = s;
      *(_BYTE *)(a1 + 493) = 0;
      v2 = Curl_proxyCONNECT(a1, 0, v7, v6, 0);
      *(_DWORD *)(*(_DWORD *)a1 + 332) = v5;
      if ( !v2 )
      {
        Curl_cfree(*(void **)(a1 + 556));
        *(_DWORD *)(a1 + 556) = 0;
      }
    }
  }

  return v2;
}
