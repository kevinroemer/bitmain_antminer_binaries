char **__fastcall SRP_VBASE_get1_by_user(_DWORD *a1, char *a2, int a3)
{
  int v5; // r4
  int v6; // r7
  bool v7; // cc
  int v8; // r1
  char **v9; // r0
  char **v10; // r4
  char *v11; // r1
  char *v12; // r2
  char *v13; // r0
  int *v14; // r6
  _DWORD *v15; // r0
  const char *v16; // r5
  size_t v17; // r0
  size_t v18; // r0
  char *v19; // r5
  char *v20; // r0
  bool v21; // zf
  char **v23; // r0
  char *v24; // r2
  char *v25; // r3
  char *v26; // r0
  char *v27; // r6
  char *v28; // r0
  char *v29; // r0
  int v30; // r5
  int v31; // r0
  bool v32; // zf
  _BYTE v33[20]; // [sp+0h] [bp-40h] BYREF
  _BYTE v34[44]; // [sp+14h] [bp-2Ch] BYREF

  if ( a1 )
  {
    v5 = 0;
    while ( 1 )
    {
      v7 = v5 < OPENSSL_sk_num(*a1, a2, a3);
      v8 = v5++;
      if ( !v7 )
      {
        break;
      }

      v6 = OPENSSL_sk_value(*a1, v8);
      if ( !strcmp(*(const char **)v6, a2) )
      {
        v23 = (char **)CRYPTO_malloc((void *)24);
        v10 = v23;
        if ( v23 )
        {
          v23[4] = nullptr;
          v23[3] = nullptr;
          v24 = *(char **)(v6 + 16);
          v25 = *(char **)(v6 + 12);
          *v23 = nullptr;
          v23[4] = v24;
          v23[3] = v25;
          v26 = *(char **)v6;
          v10[5] = nullptr;
          v10[1] = nullptr;
          v10[2] = nullptr;
          v27 = *(char **)(v6 + 20);
          if ( !v26 || (v28 = CRYPTO_strdup(v26), (*v10 = v28) != nullptr) )
          {
            if ( !v27 || (v29 = CRYPTO_strdup(v27), (v10[5] = v29) != nullptr) )
            {
              v30 = BN_dup(*(_DWORD *)(v6 + 4));
              v31 = BN_dup(*(_DWORD *)(v6 + 8));
              v32 = v30 == 0;
              if ( v30 )
              {
                v32 = v31 == 0;
              }

              v10[1] = (char *)v30;
              v10[2] = (char *)v31;
              if ( !v32 )
              {
                return v10;
              }
            }
          }

          SRP_user_pwd_free((int)v10);
        }

        return nullptr;
      }
    }

    if ( !a1[2] )
    {
      return nullptr;
    }

    if ( !a1[3] )
    {
      return nullptr;
    }

    if ( !a1[4] )
    {
      return nullptr;
    }

    v9 = (char **)CRYPTO_malloc((void *)24);
    v10 = v9;
    if ( !v9 )
    {
      return nullptr;
    }

    v11 = (char *)a1[3];
    v12 = (char *)a1[4];
    v9[1] = nullptr;
    v9[3] = v11;
    v9[4] = v12;
    v9[2] = nullptr;
    *v9 = nullptr;
    v9[5] = nullptr;
    if ( !a2 || (v13 = CRYPTO_strdup(a2), (*v10 = v13) != nullptr) )
    {
      if ( (int)RAND_priv_bytes((int)v33, 20u) > 0 )
      {
        v14 = (int *)EVP_MD_CTX_new();
        if ( v14 )
        {
          v15 = EVP_sha1();
          if ( !EVP_DigestInit_ex(v14, v15, nullptr) )
          {
            goto LABEL_xD05A;
          }

          v16 = (const char *)a1[2];
          v17 = strlen(v16);
          if ( !EVP_DigestUpdate((int)v14, (int)v16, v17) )
          {
            goto LABEL_xD05A;
          }

          v18 = strlen(a2);
          if ( !EVP_DigestUpdate((int)v14, (int)a2, v18) || !EVP_DigestFinal_ex(v14, (int)v34, nullptr) )
          {
            goto LABEL_xD05A;
          }

          EVP_MD_CTX_free(v14);
          v19 = (char *)BN_bin2bn(v34, 20, nullptr);
          v20 = (char *)BN_bin2bn(v33, 20, nullptr);
          v21 = v20 == nullptr;
          if ( v20 )
          {
            v21 = v19 == nullptr;
          }

          v10[1] = v19;
          v10[2] = v20;
          if ( !v21 )
          {
            return v10;
          }
        }
      }
    }

    v14 = nullptr;

LABEL_xD05A:
    EVP_MD_CTX_free(v14);
    SRP_user_pwd_free((int)v10);
    return nullptr;
  }

  return nullptr;
}
