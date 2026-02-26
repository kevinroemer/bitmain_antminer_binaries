int __fastcall cms_RecipientInfo_pwri_crypt(int a1, int a2, int a3)
{
  int v4; // r5
  int v5; // r9
  int v6; // r4
  int *v7; // r6
  _DWORD *v9; // r3
  int *v10; // r3
  int v11; // r2
  int *v12; // r0
  int v13; // r6
  char *v14; // r0
  char *v15; // r0
  int *cipherbyname; // r0
  unsigned int v17; // r7
  unsigned int v18; // r4
  unsigned int v19; // r0
  char *v20; // r7
  size_t v21; // r8
  _BYTE *v22; // r10
  unsigned int v23; // r4
  unsigned int v24; // r0
  unsigned int n; // r9
  unsigned int *v26; // r3
  unsigned int *v27; // r2
  unsigned int v28; // r5
  char *v29; // r10
  unsigned int v30; // r0
  signed int v31; // r11
  signed int v32; // r4
  char *v33; // r0
  char *v34; // r8
  int v35; // r10
  int v36; // [sp+14h] [bp-98h] BYREF
  int v37; // [sp+18h] [bp-94h] BYREF
  int s[35]; // [sp+1Ch] [bp-90h] BYREF

  v4 = *(_DWORD *)(a2 + 4);
  v5 = *(_DWORD *)(*(_DWORD *)(a1 + 4) + 12);
  v36 = 0;
  EVP_CIPHER_CTX_init(s);
  v6 = *(_DWORD *)(v4 + 16);
  if ( !v6 )
  {
    ERR_put_error(46, 167, 178, (int)"cms_pwri.c", 335);
    return v6;
  }

  v7 = *(int **)(v4 + 8);
  if ( v7 && OBJ_obj2nid(*v7) == (char *)893 )
  {
    v9 = (_DWORD *)v7[1];
    if ( *v9 != 16 )
    {
      goto LABEL_x66C8;
    }

    v10 = (int *)v9[1];
    v11 = *v10;
    v36 = v10[2];
    v12 = (int *)d2i_X509_ALGOR(0, (int)&v36, v11);
    v13 = (int)v12;
    if ( !v12 )
    {
LABEL_x66C8:
      ERR_put_error(46, 167, 176, (int)"cms_pwri.c", 353);
      return 0;
    }

    v14 = OBJ_obj2nid(*v12);
    v15 = OBJ_nid2sn((unsigned int)v14);
    cipherbyname = (int *)EVP_get_cipherbyname((int)v15);
    v6 = (int)cipherbyname;
    if ( !cipherbyname )
    {
      ERR_put_error(46, 167, 148, (int)"cms_pwri.c", 360);
      goto LABEL_x6722;
    }

    if ( !EVP_CipherInit_ex((char *)s, cipherbyname, nullptr, 0, nullptr, a3) )
    {
      goto LABEL_x6720;
    }

    EVP_CIPHER_CTX_set_padding((int)s, 0);
    if ( EVP_CIPHER_asn1_to_param(s, *(_DWORD *)(v13 + 4)) < 0 )
    {
      v6 = 0;
      ERR_put_error(46, 167, 102, (int)"cms_pwri.c", 370);
      goto LABEL_x6722;
    }

    if ( EVP_PBE_CipherInit(
           **(_DWORD **)(v4 + 4),
           *(const char **)(v4 + 16),
           *(_DWORD *)(v4 + 20),
           *(_DWORD *)(*(_DWORD *)(v4 + 4) + 4),
           (int)s,
           a3) < 0 )
    {
      v6 = 0;
      ERR_put_error(46, 167, 6, (int)"cms_pwri.c", 381);
      goto LABEL_x6722;
    }

    if ( a3 )
    {
      v17 = *(_DWORD *)(v5 + 20);
      v18 = EVP_CIPHER_CTX_block_size((int)s);
      v19 = v18 * ((v17 + 3 + v18) / v18);
      if ( v19 < 2 * v18 || v17 > 255 || (v20 = CRYPTO_malloc(v19, (int)"cms_pwri.c", 392)) == nullptr )
      {
LABEL_x6720:
        v6 = 0;

LABEL_x6722:
        EVP_CIPHER_CTX_cleanup(s);

LABEL_x6728:
        X509_ALGOR_free(v13);
        return v6;
      }

      v21 = *(_DWORD *)(v5 + 20);
      v22 = *(_BYTE **)(v5 + 16);
      v23 = EVP_CIPHER_CTX_block_size((int)s);
      v24 = (v21 + 3 + v23) / v23;
      n = v23 * v24;
      if ( v23 * v24 >= 2 * v23 && v21 <= 255 )
      {
        *v20 = v21;
        v20[1] = ~*v22;
        v20[2] = ~v22[1];
        v20[3] = ~v22[2];
        memcpy(v20 + 4, v22, v21);
        if ( n <= v21 + 4 || RAND_pseudo_bytes((int)&v20[v21 + 4]) >= 0 )
        {
          v6 = 1;
          EVP_EncryptUpdate(s, (int)v20, &v37, v20, n);
          EVP_EncryptUpdate(s, (int)v20, &v37, v20, n);
          v26 = *(unsigned int **)(v4 + 12);
          v26[2] = (unsigned int)v20;
          *v26 = n;
          goto LABEL_x6722;
        }
      }
    }
    else
    {
      v20 = CRYPTO_malloc(**(_DWORD **)(v4 + 12), (int)"cms_pwri.c", 402);
      if ( !v20 )
      {
        v6 = 0;
        ERR_put_error(46, 167, 65, (int)"cms_pwri.c", 405);
        goto LABEL_x6722;
      }

      v27 = *(unsigned int **)(v4 + 12);
      v28 = *v27;
      v29 = (char *)v27[2];
      v30 = EVP_CIPHER_CTX_block_size((int)s);
      v31 = 2 * v30;
      v32 = v30;
      if ( v28 >= 2 * v30 && !(v28 % v30) )
      {
        v33 = CRYPTO_malloc(v28, (int)"cms_pwri.c", 233);
        v34 = v33;
        if ( v33 )
        {
          EVP_DecryptUpdate(s, &v33[v28 - v31], &v37, &v29[v28 - v31], v31);
          EVP_DecryptUpdate(s, v34, &v37, &v34[v28 - v32], v32);
          EVP_DecryptUpdate(s, v34, &v37, v29, v28 - v32);
          EVP_DecryptInit_ex((char *)s, nullptr, nullptr, 0, nullptr);
          EVP_DecryptUpdate(s, v34, &v37, v34, v28);
          if ( (((unsigned __int8)v34[3]
               ^ (unsigned __int8)v34[6])
              & ((unsigned __int8)v34[1]
               ^ (unsigned __int8)v34[4])
              & ((unsigned __int8)v34[5]
               ^ (unsigned __int8)v34[2])) == 255 )
          {
            v35 = (unsigned __int8)*v34;
            if ( v28 >= v35 - 4 )
            {
              v6 = 1;
              memcpy(v20, v34 + 4, (unsigned __int8)*v34);
              OPENSSL_cleanse((unsigned __int8 *)v34, v28);
              CRYPTO_free(v34);
              *(_DWORD *)(v5 + 16) = v20;
              *(_DWORD *)(v5 + 20) = v35;
              goto LABEL_x6722;
            }
          }

          OPENSSL_cleanse((unsigned __int8 *)v34, v28);
          CRYPTO_free(v34);
        }
      }

      ERR_put_error(46, 167, 180, (int)"cms_pwri.c", 411);
    }

    v6 = 0;
    EVP_CIPHER_CTX_cleanup(s);
    CRYPTO_free(v20);
    goto LABEL_x6728;
  }

  v6 = 0;
  ERR_put_error(46, 167, 179, (int)"cms_pwri.c", 342);
  return v6;
}
