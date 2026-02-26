int __fastcall camellia_ofb_cipher(int a1, int a2, int a3, int a4)
{
  CRYPTO_ofb128_encrypt(a3, a2, a4, *(_DWORD *)(a1 + 96), a1 + 32, a1 + 80, *(_DWORD *)(*(_DWORD *)(a1 + 96) + 280));
  return 1;
}
