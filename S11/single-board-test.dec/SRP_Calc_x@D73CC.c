int __fastcall SRP_Calc_x(int *a1, const char *a2, const char *a3)
{
  bool v3; // zf
  int v7; // r3
  int v8; // r0
  int v9; // r3
  _BYTE *v10; // r6
  int *v11; // r0
  int *v12; // r0
  unsigned __int8 v14[20]; // [sp+4h] [bp-2Ch] BYREF
  void *s[6]; // [sp+18h] [bp-18h] BYREF

  v3 = a1 == nullptr;
  if ( a1 )
  {
    v3 = a2 == nullptr;
  }

  if ( v3 )
  {
    return 0;
  }

  if ( !a3 )
  {
    return 0;
  }

  v7 = BN_num_bits(a1);
  v8 = v7 + 14;
  v9 = v7 + 7;
  if ( v9 >= 0 )
  {
    v8 = v9;
  }

  v10 = CRYPTO_malloc(v8 >> 3, (int)"srp_lib.c", 220);
  if ( !v10 )
  {
    return 0;
  }

  EVP_MD_CTX_init(s);
  v11 = (int *)EVP_sha1();
  EVP_DigestInit_ex((int)s, v11, nullptr);
  strlen(a2);
  EVP_DigestUpdate((int)s);
  EVP_DigestUpdate((int)s);
  strlen(a3);
  EVP_DigestUpdate((int)s);
  EVP_DigestFinal_ex(s, (int)v14, nullptr);
  v12 = (int *)EVP_sha1();
  EVP_DigestInit_ex((int)s, v12, nullptr);
  BN_bn2bin(a1, v10);
  BN_num_bits(a1);
  EVP_DigestUpdate((int)s);
  CRYPTO_free(v10);
  EVP_DigestUpdate((int)s);
  EVP_DigestFinal_ex(s, (int)v14, nullptr);
  EVP_MD_CTX_cleanup((unsigned __int8 **)s);
  return BN_bin2bn(v14, 20, 0);
}
