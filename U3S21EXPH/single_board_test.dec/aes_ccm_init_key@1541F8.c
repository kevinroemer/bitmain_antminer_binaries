int __fastcall aes_ccm_init_key(_DWORD *a1, int a2, const void *a3)
{
  bool v3; // zf
  int v6; // r7
  _DWORD *v7; // r4

  v3 = a3 == nullptr;
  if ( !a3 )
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

    if ( a3 )
    {
      sub_4B2D8(a1 + 8, a3, 15 - v7[66]);
      v7[63] = 1;
    }
  }

  return 1;
}
