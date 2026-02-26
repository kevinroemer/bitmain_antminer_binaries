int __fastcall enc_new(_DWORD *a1)
{
  int result; // r0
  _DWORD *v3; // r4

  result = (int)CRYPTO_malloc(4324, (int)"bio_enc.c", 115);
  v3 = (_DWORD *)result;
  if ( result )
  {
    EVP_CIPHER_CTX_init((void *)(result + 20));
    *v3 = 0;
    v3[1] = 0;
    v3[3] = 0;
    v3[2] = 1;
    v3[4] = 1;
    a1[3] = 0;
    a1[5] = 0;
    a1[8] = v3;
    return 1;
  }

  return result;
}
