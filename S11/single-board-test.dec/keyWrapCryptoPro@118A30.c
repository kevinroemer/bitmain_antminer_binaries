int __fastcall keyWrapCryptoPro(int *a1, _DWORD *a2, _DWORD *a3, unsigned __int8 *a4, int a5)
{
  int v8; // lr
  unsigned __int8 v10[36]; // [sp+8h] [bp-24h] BYREF

  keyDiversifyCryptoPro(a1, a2, (int)a3, v10);
  gost_key(a1, v10);
  v8 = a3[1];
  *(_DWORD *)a5 = *a3;
  *(_DWORD *)(a5 + 4) = v8;
  gost_enc((unsigned int)a1, a4, (_BYTE *)(a5 + 8), 4);
  gost_mac_iv(a1, 32, a3, (int)a4, 32u, (_DWORD *)(a5 + 40));
  return 1;
}
