int __fastcall cast_init_key(int a1, int a2)
{
  int v3; // r5
  int v4; // r0

  v3 = *(_DWORD *)(a1 + 96);
  v4 = EVP_CIPHER_CTX_key_length(a1);
  CAST_set_key(v3, v4, a2);
  return 1;
}
