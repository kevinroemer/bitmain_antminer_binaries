_DWORD *__fastcall CMS_add0_recipient_password(int *a1, int a2, int a3, int a4, char *s, size_t a6, _DWORD *a7)
{
  _DWORD *v9; // r10
  _DWORD *result; // r0
  int v11; // r8
  _DWORD *v12; // r4
  int *v13; // r6
  int v14; // r1
  _DWORD *v15; // r0
  int v16; // r0
  unsigned int v17; // r0
  _DWORD *v18; // r5
  int v19; // r0
  _DWORD *v20; // r6
  int v21; // r0
  char ***v22; // r10
  int v23; // r10
  int v24; // r0
  int v25; // r3
  int v26; // r2
  int *v27; // r0
  int *v28; // r0
  int v29; // r2
  _BYTE v30[20]; // [sp+8h] [bp-14h] BYREF

  v9 = a7;
  result = (_DWORD *)cms_get0_enveloped(a1);
  v11 = (int)result;
  if ( result )
  {
    if ( a3 <= 0 )
    {
      if ( !a7 )
      {
        v9 = *(_DWORD **)(result[3] + 12);
        if ( !v9 )
        {
          goto LABEL_x1874;
        }
      }
    }
    else
    {
      if ( !a7 )
      {
        v9 = *(_DWORD **)(result[3] + 12);
        if ( !v9 )
        {
LABEL_x1874:
          ERR_put_error(46, 165, 126, (int)"crypto/cms/cms_pwri.c", 68);
          return nullptr;
        }
      }

      if ( a3 != 893 )
      {
        ERR_put_error(46, 165, 179, (int)"crypto/cms/cms_pwri.c", 73);
        return nullptr;
      }
    }

    v12 = (_DWORD *)X509_ALGOR_new();
    if ( !v12 )
    {
      goto LABEL_x18F8;
    }

    v13 = (int *)EVP_CIPHER_CTX_new();
    if ( EVP_EncryptInit_ex(v13, v9, nullptr, 0, nullptr) <= 0 )
    {
      v29 = 85;
    }
    else
    {
      v14 = EVP_CIPHER_CTX_iv_length(v13);
      if ( v14 <= 0 )
      {
        goto LABEL_x177A;
      }

      if ( RAND_bytes((int)v30, v14) <= 0 )
      {
LABEL_x189C:
        EVP_CIPHER_CTX_free(v13);

LABEL_x18A2:
        X509_ALGOR_free((int)v12);
        return nullptr;
      }

      if ( EVP_EncryptInit_ex(v13, nullptr, nullptr, 0, v30) > 0 )
      {
        v15 = (_DWORD *)ASN1_TYPE_new();
        v12[1] = v15;
        if ( v15 )
        {
          if ( EVP_CIPHER_param_to_asn1(v13, v15) > 0 )
          {
LABEL_x177A:
            v16 = EVP_CIPHER_CTX_cipher((int)v13);
            v17 = EVP_CIPHER_type(v16);
            *v12 = OBJ_nid2obj(v17);
            EVP_CIPHER_CTX_free(v13);
            v18 = (_DWORD *)ASN1_item_new(CMS_RecipientInfo_it);
            if ( v18 )
            {
              v19 = ASN1_item_new(CMS_PasswordRecipientInfo_it);
              v20 = (_DWORD *)v19;
              v18[1] = v19;
              if ( v19 )
              {
                v21 = *(_DWORD *)(v19 + 8);
                *v18 = 3;
                X509_ALGOR_free(v21);
                v22 = (char ***)X509_ALGOR_new();
                v20[2] = v22;
                if ( v22 )
                {
                  *v22 = OBJ_nid2obj(893u);
                  v23 = v20[2];
                  v24 = ASN1_TYPE_new();
                  v25 = v20[2];
                  *(_DWORD *)(v23 + 4) = v24;
                  v26 = *(_DWORD *)(v25 + 4);
                  if ( v26 )
                  {
                    if ( ASN1_item_pack((int)v12, (int)X509_ALGOR_it, (int **)(v26 + 4)) )
                    {
                      **(_DWORD **)(v20[2] + 4) = 16;
                      X509_ALGOR_free((int)v12);
                      v27 = (int *)PKCS5_pbkdf2_set(a2, 0);
                      v12 = v27;
                      v20[1] = v27;
                      if ( !v27 )
                      {
LABEL_x18C6:
                        EVP_CIPHER_CTX_free(v27);
                        ASN1_item_free((int)v18, (int)CMS_RecipientInfo_it);
                        goto LABEL_x18A2;
                      }

                      CMS_RecipientInfo_set0_password(v18, s, a6);
                      v28 = *(int **)(v11 + 8);
                      *v20 = 0;
                      if ( OPENSSL_sk_push(v28, (int)v18) )
                      {
                        return v18;
                      }

                      v12 = nullptr;
                    }
                  }
                }
              }

              ERR_put_error(46, 165, 65, (int)"crypto/cms/cms_pwri.c", 161);
              v27 = nullptr;
              goto LABEL_x18C6;
            }

LABEL_x18F8:
            ERR_put_error(46, 165, 65, (int)"crypto/cms/cms_pwri.c", 161);
            EVP_CIPHER_CTX_free(nullptr);
            goto LABEL_x18A2;
          }

          ERR_put_error(46, 165, 102, (int)"crypto/cms/cms_pwri.c", 105);
        }
        else
        {
          ERR_put_error(46, 165, 65, (int)"crypto/cms/cms_pwri.c", 100);
        }

        goto LABEL_x189C;
      }

      v29 = 95;
    }

    ERR_put_error(46, 165, 6, (int)"crypto/cms/cms_pwri.c", v29);
    goto LABEL_x189C;
  }

  return result;
}
