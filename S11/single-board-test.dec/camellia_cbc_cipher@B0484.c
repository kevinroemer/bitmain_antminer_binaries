int __fastcall camellia_cbc_cipher(int a1, int a2, int a3, int a4)
{
  int v4; // r4
  void (__fastcall *v5)(int, int, int, int, int, _DWORD); // r5

  v4 = *(_DWORD *)(a1 + 96);
  v5 = *(void (__fastcall **)(int, int, int, int, int, _DWORD))(v4 + 284);
  if ( v5 )
  {
    v5(a3, a2, a4, v4, a1 + 32, *(_DWORD *)(a1 + 8));
  }

  else if ( *(_DWORD *)(a1 + 8) )
  {
    CRYPTO_cbc128_encrypt(a3, a2, a4, v4, a1 + 32, *(_DWORD *)(v4 + 280));
  }
  else
  {
    CRYPTO_cbc128_decrypt(a3, a2, a4, v4, a1 + 32, *(_DWORD *)(v4 + 280));
  }

  return 1;
}
