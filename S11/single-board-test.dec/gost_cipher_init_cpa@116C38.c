int __fastcall gost_cipher_init_cpa(_DWORD *a1, unsigned __int8 *a2, const void *a3)
{
  _DWORD *v4; // r5
  const void *v7; // r5
  size_t v8; // r0
  size_t v9; // r0

  v4 = (_DWORD *)a1[24];
  gost_init(v4 + 3, Gost28147_CryptoProParamSetA);
  v4[2] = 1;
  v4[1] = 0;
  if ( a2 )
  {
    gost_key(v4 + 3, a2);
  }

  v7 = a1 + 4;
  if ( a3 )
  {
    v7 = a1 + 4;
    v8 = EVP_CIPHER_CTX_iv_length((int)a1);
    memcpy(a1 + 4, a3, v8);
  }

  v9 = EVP_CIPHER_CTX_iv_length((int)a1);
  memcpy(a1 + 8, v7, v9);
  return 1;
}
