int __fastcall PKCS7_signatureVerify(_DWORD *a1, int a2, int a3, int a4)
{
  int *v8; // r6
  char *v9; // r5
  int v10; // r0
  int v11; // r0
  _DWORD *type; // r0
  int v13; // r11
  int v15; // r4
  int v16; // r1
  int v17; // r2
  size_t *v18; // r10
  _DWORD *v19; // r4
  int v20; // r0
  int v21; // r0
  char *v22; // r0
  _DWORD *digestbyname; // r0
  int v24; // r2
  int *v25; // [sp+Ch] [bp-50h] BYREF
  _BYTE *v26; // [sp+10h] [bp-4Ch] BYREF
  int v27; // [sp+14h] [bp-48h] BYREF
  _BYTE v28[68]; // [sp+18h] [bp-44h] BYREF

  v8 = (int *)EVP_MD_CTX_new();
  if ( v8 )
  {
    if ( OBJ_obj2nid(*(_DWORD *)(a2 + 16)) == (char *)22 || OBJ_obj2nid(*(_DWORD *)(a2 + 16)) == (char *)24 )
    {
      v9 = OBJ_obj2nid(**(_DWORD **)(a3 + 8));
      if ( !a1 )
      {
LABEL_x4750:
        ERR_put_error(33, 113, 108, (int)"crypto/pkcs7/pk7_doit.c", 968);
        EVP_MD_CTX_free(v8);
        return 0;
      }

      while ( 1 )
      {
        type = BIO_find_type(a1, 520);
        v13 = (int)type;
        if ( !type )
        {
          goto LABEL_x4750;
        }

        BIO_ctrl((int)type, 120, 0, (int)&v25);
        if ( !v25 )
        {
          ERR_put_error(33, 113, 68, (int)"crypto/pkcs7/pk7_doit.c", 973);
          EVP_MD_CTX_free(v8);
          return 0;
        }

        v10 = EVP_MD_CTX_md((int)v25);
        if ( v9 == (char *)EVP_MD_type(v10) )
        {
          break;
        }

        v11 = EVP_MD_CTX_md((int)v25);
        if ( v9 == (char *)EVP_MD_pkey_type(v11) )
        {
          break;
        }

        a1 = (_DWORD *)BIO_next(v13);
        if ( !a1 )
        {
          goto LABEL_x4750;
        }
      }

      v15 = EVP_MD_CTX_copy_ex(v8, v25);
      if ( !v15 )
      {
        goto LABEL_x478A;
      }

      v18 = *(size_t **)(a3 + 12);
      if ( !v18 || !OPENSSL_sk_num(*(_DWORD *)(a3 + 12), v16, v17) )
      {
        goto LABEL_x47BA;
      }

      v26 = nullptr;
      if ( !EVP_DigestFinal_ex(v8, (int)v28, &v27) )
      {
LABEL_x4850:
        v15 = 0;
        goto LABEL_x478A;
      }

      v21 = PKCS7_digest_from_attributes((int)v18);
      v15 = v21;
      if ( v21 )
      {
        if ( *(_DWORD *)v21 == v27 && !memcmp(*(const void **)(v21 + 8), v28, *(_DWORD *)v21) )
        {
          v22 = OBJ_nid2sn((unsigned int)v9);
          digestbyname = (_DWORD *)EVP_get_digestbyname((int)v22);
          if ( !EVP_DigestInit_ex(v8, digestbyname, nullptr) )
          {
            goto LABEL_x4850;
          }

          v24 = ASN1_item_i2d(v18, &v26, PKCS7_ATTR_VERIFY_it);
          if ( v24 > 0 )
          {
            if ( EVP_DigestUpdate((int)v8, (int)v26, v24) )
            {
              CRYPTO_free(v26);

LABEL_x47BA:
              v19 = *(_DWORD **)(a3 + 20);
              v20 = X509_get0_pubkey(a4);
              if ( v20 )
              {
                if ( EVP_VerifyFinal(v8, v19[2], *v19, v20) <= 0 )
                {
                  v15 = -1;
                  ERR_put_error(33, 113, 105, (int)"crypto/pkcs7/pk7_doit.c", 1041);
                }
                else
                {
                  v15 = 1;
                }
              }
              else
              {
                v15 = -1;
              }

              goto LABEL_x478A;
            }

            goto LABEL_x4850;
          }

          v15 = -1;
          ERR_put_error(33, 113, 13, (int)"crypto/pkcs7/pk7_doit.c", 1022);
        }
        else
        {
          v15 = -1;
          ERR_put_error(33, 113, 101, (int)"crypto/pkcs7/pk7_doit.c", 1011);
        }
      }
      else
      {
        ERR_put_error(33, 113, 108, (int)"crypto/pkcs7/pk7_doit.c", 1006);
      }
    }
    else
    {
      v15 = 0;
      ERR_put_error(33, 113, 114, (int)"crypto/pkcs7/pk7_doit.c", 957);
    }

LABEL_x478A:
    EVP_MD_CTX_free(v8);
    return v15;
  }

  ERR_put_error(33, 113, 65, (int)"crypto/pkcs7/pk7_doit.c", 952);
  EVP_MD_CTX_free(nullptr);
  return 0;
}
