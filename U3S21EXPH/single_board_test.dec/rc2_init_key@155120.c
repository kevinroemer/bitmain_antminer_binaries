int __fastcall rc2_init_key(int a1, int a2)
{
  int v4; // r6
  int v5; // r0

  v4 = *(_DWORD *)(a1 + 96) + 4;
  v5 = EVP_CIPHER_CTX_key_length(a1);
  RC2_set_key(v4, v5, a2, **(_DWORD **)(a1 + 96));
  return 1;
}
