int __fastcall cms_RecipientInfo_pwri_crypt(int a1, int a2, int a3)
{
  int v3; // r9
  int v4; // r4
  int v5; // r5
  int *v8; // r0
  int v9; // r6
  char *v10; // r0
  char *v11; // r0
  _DWORD *cipherbyname; // r8
  int *v13; // r0
  int *v14; // r7
  _BYTE *v15; // r5
  int *v16; // r0
  int v17; // r7
  unsigned int v18; // r8
  unsigned int v19; // r5
  unsigned int v20; // r0
  bool v21; // cc
  size_t v22; // r8
  _BYTE *v23; // r11
  unsigned int v24; // r0
  unsigned int v25; // r10
  bool v26; // cc
  unsigned int *v27; // r3
  int *v28; // r0
  unsigned int *v29; // r3
  unsigned int v30; // r8
  unsigned int v31; // r0
  signed int v32; // r11
  unsigned __int8 *v33; // r0
  unsigned __int8 *v34; // r9
  signed int v35; // r10
  int v36; // r10
  signed int v37; // [sp+Ch] [bp-18h]
  char *v38; // [sp+10h] [bp-14h]
  int v39[2]; // [sp+1Ch] [bp-8h] BYREF

  v3 = *(_DWORD *)(a2 + 4);
  v4 = *(_DWORD *)(*(_DWORD *)(a1 + 4) + 12);
  if ( !*(_DWORD *)(v3 + 16) )
  {
    ERR_put_error(46, 167, 178, (int)"crypto/cms/cms_pwri.c", 293);
    return 0;
  }

  v5 = *(_DWORD *)(v3 + 8);
  if ( v5 && OBJ_obj2nid(*(_DWORD *)v5) == (char *)893 )
  {
    v8 = (int *)ASN1_TYPE_unpack_sequence((int)X509_ALGOR_it, *(_DWORD **)(v5 + 4));
    v9 = (int)v8;
    if ( !v8 )
    {
      ERR_put_error(46, 167, 176, (int)"crypto/cms/cms_pwri.c", 309);
      return 0;
    }

    v10 = OBJ_obj2nid(*v8);
    v11 = OBJ_nid2sn((unsigned int)v10);
    cipherbyname = (_DWORD *)EVP_get_cipherbyname((int)v11);
    if ( !cipherbyname )
    {
      ERR_put_error(46, 167, 148, (int)"crypto/cms/cms_pwri.c", 316);
      return 0;
    }

    v13 = (int *)EVP_CIPHER_CTX_new();
    v14 = v13;
    if ( !v13 )
    {
      ERR_put_error(46, 167, 65, (int)"crypto/cms/cms_pwri.c", 322);
      return 0;
    }

    v15 = nullptr;
    if ( !EVP_CipherInit_ex(v13, cipherbyname, nullptr, 0, nullptr, a3) )
    {
      goto LABEL_xD7A4;
    }

    EVP_CIPHER_CTX_set_padding((int)v14, 0);
    if ( EVP_CIPHER_asn1_to_param(v14, *(_DWORD *)(v9 + 4)) <= 0 )
    {
      ERR_put_error(46, 167, 102, (int)"crypto/cms/cms_pwri.c", 331);
      goto LABEL_xD7A6;
    }

    if ( EVP_PBE_CipherInit(
           **(_DWORD **)(v3 + 4),
           *(_DWORD *)(v3 + 16),
           *(_DWORD *)(v3 + 20),
           *(_DWORD *)(*(_DWORD *)(v3 + 4) + 4),
           v14,
           a3) < 0 )
    {
      ERR_put_error(46, 167, 6, (int)"crypto/cms/cms_pwri.c", 342);
      goto LABEL_xD7A6;
    }

    if ( a3 )
    {
      v18 = *(_DWORD *)(v4 + 20);
      v19 = EVP_CIPHER_CTX_block_size((int)v14);
      v20 = v19 * ((v18 + 3 + v19) / v19);
      v19 *= 2;
      v21 = v19 > v20;
      if ( v19 <= v20 )
      {
        v21 = v18 > 255;
      }

      if ( v21 || (v15 = CRYPTO_malloc((void *)v20)) == nullptr )
      {
LABEL_xD7A4:
        v15 = nullptr;

LABEL_xD7A6:
        v16 = v14;
        v17 = 0;
        EVP_CIPHER_CTX_free(v16);
        CRYPTO_free(v15);

LABEL_xD7BC:
        X509_ALGOR_free(v9);
        return v17;
      }

      v22 = *(_DWORD *)(v4 + 20);
      v23 = *(_BYTE **)(v4 + 16);
      v24 = EVP_CIPHER_CTX_block_size((int)v14);
      v25 = v24 * ((v22 + 3 + v24) / v24);
      v26 = 2 * v24 > v25;
      if ( 2 * v24 <= v25 )
      {
        v26 = v22 > 255;
      }

      if ( v26 )
      {
        goto LABEL_xD7A6;
      }

      *v15 = v22;
      v15[1] = ~*v23;
      v15[2] = ~v23[1];
      v15[3] = ~v23[2];
      memcpy(v15 + 4, v23, v22);
      if ( v25 > v22 + 4 && RAND_bytes((int)&v15[v22 + 4], v25 - v22 - 4) <= 0 )
      {
        goto LABEL_xD7A6;
      }

      if ( !EVP_EncryptUpdate(v14, (int)v15, v39, v15, v25) || !EVP_EncryptUpdate(v14, (int)v15, v39, v15, v25) )
      {
        goto LABEL_xD7A6;
      }

      v27 = *(unsigned int **)(v3 + 12);
      v27[2] = (unsigned int)v15;
      *v27 = v25;

LABEL_xD8FA:
      v28 = v14;
      v17 = 1;
      EVP_CIPHER_CTX_free(v28);
      goto LABEL_xD7BC;
    }

    v15 = CRYPTO_malloc(**(void ***)(v3 + 12));
    if ( !v15 )
    {
      ERR_put_error(46, 167, 65, (int)"crypto/cms/cms_pwri.c", 366);
      goto LABEL_xD7A6;
    }

    v29 = *(unsigned int **)(v3 + 12);
    v30 = *v29;
    v38 = (char *)v29[2];
    v31 = EVP_CIPHER_CTX_block_size((int)v14);
    v32 = v31;
    v37 = 2 * v31;
    if ( v30 >= 2 * v31 && !(v30 % v31) )
    {
      v33 = (unsigned __int8 *)CRYPTO_malloc((void *)v30);
      v34 = v33;
      if ( v33 )
      {
        if ( EVP_DecryptUpdate(v14, (int)&v33[v30 - v37], v39, &v38[v30 - v37], v37) )
        {
          v35 = v30 - v37 + v32;
          if ( EVP_DecryptUpdate(v14, (int)v34, v39, (char *)&v34[v35], v32)
            && EVP_DecryptUpdate(v14, (int)v34, v39, v38, v35) )
          {
            if ( EVP_DecryptInit_ex(v14, nullptr, nullptr, 0, nullptr) )
            {
              if ( EVP_DecryptUpdate(v14, (int)v34, v39, (char *)v34, v30)
                && ((v34[6] ^ v34[3]) & (v34[2] ^ v34[5]) & (v34[4] ^ v34[1])) == 255 )
              {
                v36 = *v34;
                if ( v30 >= v36 - 4 )
                {
                  memcpy(v15, v34 + 4, *v34);
                  CRYPTO_clear_free(v34, v30, (size_t)"crypto/cms/cms_pwri.c");
                  CRYPTO_clear_free(*(void **)(v4 + 16), *(_DWORD *)(v4 + 20), (size_t)"crypto/cms/cms_pwri.c");
                  *(_DWORD *)(v4 + 16) = v15;
                  *(_DWORD *)(v4 + 20) = v36;
                  goto LABEL_xD8FA;
                }
              }
            }
          }
        }

        CRYPTO_clear_free(v34, v30, (size_t)"crypto/cms/cms_pwri.c");
      }
      else
      {
        ERR_put_error(46, 180, 65, (int)"crypto/cms/cms_pwri.c", 192);
      }
    }

    ERR_put_error(46, 167, 180, (int)"crypto/cms/cms_pwri.c", 372);
    goto LABEL_xD7A6;
  }

  ERR_put_error(46, 167, 179, (int)"crypto/cms/cms_pwri.c", 300);
  return 0;
}
