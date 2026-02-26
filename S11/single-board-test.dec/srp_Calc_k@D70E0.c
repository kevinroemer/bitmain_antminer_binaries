int __fastcall srp_Calc_k(int *a1, int *a2)
{
  int v4; // r4
  int v5; // r5
  int v6; // r4
  int v7; // r5
  _BYTE *v8; // r0
  _BYTE *v9; // r4
  int *v10; // r0
  unsigned __int8 v12[20]; // [sp+4h] [bp-30h] BYREF
  void *s[7]; // [sp+18h] [bp-1Ch] BYREF

  v4 = BN_num_bits(a1);
  if ( BN_ucmp(a2, a1) >= 0 )
  {
    return 0;
  }

  v5 = v4 + 14;
  v6 = v4 + 7;
  if ( v6 >= 0 )
  {
    v5 = v6;
  }

  v7 = v5 >> 3;
  v8 = CRYPTO_malloc(v7, (int)"srp_lib.c", 95);
  v9 = v8;
  if ( !v8 )
  {
    return 0;
  }

  BN_bn2bin(a1, v8);
  EVP_MD_CTX_init(s);
  v10 = (int *)EVP_sha1();
  EVP_DigestInit_ex((int)s, v10, nullptr);
  EVP_DigestUpdate((int)s);
  memset(v9, 0, v7);
  BN_bn2bin(a2, v9);
  EVP_DigestUpdate((int)s);
  EVP_DigestUpdate((int)s);
  CRYPTO_free(v9);
  EVP_DigestFinal_ex(s, (int)v12, nullptr);
  EVP_MD_CTX_cleanup((unsigned __int8 **)s);
  return BN_bin2bn(v12, 20, 0);
}
