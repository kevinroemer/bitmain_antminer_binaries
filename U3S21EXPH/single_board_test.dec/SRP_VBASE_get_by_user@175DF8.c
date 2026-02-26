int __fastcall SRP_VBASE_get_by_user(_DWORD **a1, const char *a2)
{
  int v4; // r4
  int v5; // r5
  bool v6; // cc
  unsigned int v7; // r1
  _DWORD *v8; // r0
  _DWORD *v9; // r1
  _DWORD *v10; // r2
  _BYTE *v11; // r0
  _DWORD *v12; // r0
  void **v13; // r4
  int v14; // r0
  void *v16; // r0
  unsigned __int8 v17[20]; // [sp+0h] [bp-44h] BYREF
  unsigned __int8 v18[20]; // [sp+14h] [bp-30h] BYREF
  void *s[7]; // [sp+28h] [bp-1Ch] BYREF

  if ( !a1 )
  {
    return 0;
  }

  v4 = 0;
  while ( 1 )
  {
    v6 = v4 < sk_num((int)*a1);
    v7 = v4++;
    if ( !v6 )
    {
      break;
    }

    v5 = sk_value(*a1, v7);
    if ( !sub_4B648(*(const char **)v5, a2) )
    {
      return v5;
    }
  }

  if ( !a1[2] )
  {
    return 0;
  }

  if ( !a1[3] )
  {
    return 0;
  }

  if ( !a1[4] )
  {
    return 0;
  }

  v8 = CRYPTO_malloc(24, (int)"srp_vfy.c", 201);
  v5 = (int)v8;
  if ( !v8 )
  {
    return 0;
  }

  v9 = a1[3];
  v10 = a1[4];
  v8[1] = 0;
  v8[3] = v9;
  v8[4] = v10;
  v8[2] = 0;
  *v8 = 0;
  v8[5] = 0;
  if ( a2 && (v11 = BUF_strdup(a2), (*(_DWORD *)v5 = v11) == 0) || RAND_pseudo_bytes((int)v17) < 0 )
  {
    v13 = *(void ***)(v5 + 4);

LABEL_xEE8:
    BN_free(v13);
    BN_clear_free(*(_DWORD *)(v5 + 8));
    CRYPTO_free(*(void **)v5);
    CRYPTO_free(*(void **)(v5 + 20));
    v16 = (void *)v5;
    v5 = 0;
    CRYPTO_free(v16);
    return v5;
  }

  EVP_MD_CTX_init(s);
  v12 = EVP_sha1();
  EVP_DigestInit_ex((int)s, v12, nullptr);
  sub_4B2A4((const char *)a1[2]);
  EVP_DigestUpdate((int)s);
  sub_4B2A4(a2);
  EVP_DigestUpdate((int)s);
  EVP_DigestFinal_ex(s, (int)v18, nullptr);
  EVP_MD_CTX_cleanup((unsigned __int8 **)s);
  v13 = (void **)BN_bin2bn(v18, 20, 0);
  v14 = BN_bin2bn(v17, 20, 0);
  *(_DWORD *)(v5 + 4) = v13;
  *(_DWORD *)(v5 + 8) = v14;
  if ( !v13 || !v14 )
  {
    goto LABEL_xEE8;
  }

  return v5;
}
