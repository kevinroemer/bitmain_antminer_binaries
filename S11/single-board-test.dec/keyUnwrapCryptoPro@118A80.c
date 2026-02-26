bool __fastcall keyUnwrapCryptoPro(int *a1, _DWORD *a2, int a3, _BYTE *a4)
{
  int v8; // [sp+Ch] [bp-28h] BYREF
  unsigned __int8 v9[36]; // [sp+10h] [bp-24h] BYREF

  keyDiversifyCryptoPro(a1, a2, a3, v9);
  gost_key(a1, v9);
  gost_dec((unsigned int)a1, (unsigned __int8 *)(a3 + 8), a4, 4);
  gost_mac_iv(a1, 32, (_DWORD *)a3, (int)a4, 32u, &v8);
  return memcmp(&v8, (const void *)(a3 + 40), 4u) == 0;
}
