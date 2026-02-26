int __fastcall idea_init_key(int a1, int a2, int a3, int a4)
{
  unsigned __int8 v7[220]; // [sp+0h] [bp-DCh] BYREF

  if ( a4 || (EVP_CIPHER_CTX_flags(a1) & 0xF0007) == 4 || (EVP_CIPHER_CTX_flags(a1) & 0xF0007) == 3 )
  {
    idea_set_encrypt_key(a2, *(_DWORD *)(a1 + 96));
  }
  else
  {
    idea_set_encrypt_key(a2, v7);
    idea_set_decrypt_key(v7, *(_DWORD *)(a1 + 96));
    OPENSSL_cleanse(v7, 216u);
  }

  return 1;
}
