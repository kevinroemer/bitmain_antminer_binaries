int __fastcall SRP_Calc_u(int *a1, int *a2, int *a3)
{
  bool v3; // zf
  int v7; // r0
  int v8; // r5
  int v9; // r0
  size_t v10; // r5
  _BYTE *v11; // r0
  void *v12; // r7
  _BYTE *v13; // r9
  int *v14; // r0
  int v15; // r0
  int v16; // r3
  unsigned __int8 v18[20]; // [sp+4h] [bp-30h] BYREF
  void *s[7]; // [sp+18h] [bp-1Ch] BYREF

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

  if ( BN_ucmp(a1, a3) >= 0 )
  {
    return 0;
  }

  if ( BN_ucmp(a2, a3) >= 0 )
  {
    return 0;
  }

  v7 = BN_num_bits(a3);
  v8 = v7 + 14;
  v9 = v7 + 7;
  if ( v9 >= 0 )
  {
    v8 = v9;
  }

  v10 = v8 >> 3;
  v11 = CRYPTO_malloc(2 * v10, (int)"srp_lib.c", 132);
  v12 = v11;
  if ( !v11 )
  {
    return 0;
  }

  v13 = &v11[v10];
  memset(v11, 0, v10);
  EVP_MD_CTX_init(s);
  v14 = (int *)EVP_sha1();
  EVP_DigestInit_ex((int)s, v14, nullptr);
  BN_bn2bin(a1, v13);
  EVP_DigestUpdate((int)s);
  BN_bn2bin(a2, v13);
  EVP_DigestUpdate((int)s);
  CRYPTO_free(v12);
  EVP_DigestFinal_ex(s, (int)v18, nullptr);
  EVP_MD_CTX_cleanup((unsigned __int8 **)s);
  v15 = BN_bin2bn(v18, 20, 0);
  v16 = v15;
  if ( !v15 )
  {
    return 0;
  }

  if ( !*(_DWORD *)(v15 + 4) )
  {
    BN_free((void **)v15);
    return 0;
  }

  return v16;
}
