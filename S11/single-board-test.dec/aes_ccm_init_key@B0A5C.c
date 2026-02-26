int __fastcall aes_ccm_init_key(_DWORD *a1, int a2, void *src)
{
  bool v3; // zf
  int v6; // r7
  _DWORD *v7; // r4

  v3 = src == nullptr;
  if ( !src )
  {
    v3 = a2 == 0;
  }

  v6 = v3;
  v7 = (_DWORD *)a1[24];
  if ( !v3 )
  {
    if ( a2 )
    {
      AES_set_encrypt_key(a2, 8 * a1[22], a1[24]);
      CRYPTO_ccm128_init(v7 + 68, v7[67], v7[66], v7, AES_encrypt);
      v7[80] = v6;
      v7[62] = 1;
    }

    if ( src )
    {
      memcpy(a1 + 8, src, 15 - v7[66]);
      v7[63] = 1;
    }
  }

  return 1;
}
