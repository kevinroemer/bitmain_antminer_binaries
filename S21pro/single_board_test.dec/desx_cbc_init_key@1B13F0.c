int __fastcall desx_cbc_init_key(int a1, _DWORD *a2)
{
  int cipher_data; // r0
  int v5; // r0
  int v6; // r3
  int v7; // r3
  int v9; // r2

  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  DES_set_key_unchecked(a2, cipher_data);
  v5 = EVP_CIPHER_CTX_get_cipher_data(a1);
  v6 = a2[3];
  *(_DWORD *)(v5 + 128) = a2[2];
  *(_DWORD *)(v5 + 132) = v6;
  v7 = EVP_CIPHER_CTX_get_cipher_data(a1);
  v9 = a2[5];
  *(_DWORD *)(v7 + 136) = a2[4];
  *(_DWORD *)(v7 + 140) = v9;
  return 1;
}
