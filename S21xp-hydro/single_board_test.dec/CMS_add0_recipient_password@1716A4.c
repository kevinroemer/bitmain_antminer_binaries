_DWORD *__fastcall CMS_add0_recipient_password(int *a1, int a2, int a3, int a4, char *s, size_t a6, _DWORD *a7)
{
  _DWORD *v9; // r6
  int v10; // r0
  int v11; // r8
  char ***v12; // r7
  int v13; // r3
  int v14; // r0
  unsigned int *v15; // r0
  unsigned int v16; // r0
  _DWORD *v17; // r4
  int v18; // r0
  _DWORD *v19; // r5
  int v20; // r0
  char ***v21; // r6
  int v22; // r6
  int v23; // r0
  int v24; // r3
  int v25; // r2
  int v26; // r6
  char v27; // r3
  int *v28; // r0
  _BYTE v30[16]; // [sp+Ch] [bp-A0h] BYREF
  int v31[36]; // [sp+1Ch] [bp-90h] BYREF

  v9 = a7;
  v10 = cms_get0_enveloped(a1);
  v11 = v10;
  if ( !v10 )
  {
    return nullptr;
  }

  if ( a3 <= 0 )
  {
    a3 = 893;
  }

  if ( !a7 )
  {
    v9 = *(_DWORD **)(*(_DWORD *)(v10 + 12) + 12);
    if ( !v9 )
    {
      v17 = nullptr;
      ERR_put_error(46, 165, 126, (int)"cms_pwri.c", 113);
      return v17;
    }
  }

  if ( a3 != 893 )
  {
    ERR_put_error(46, 165, 179, (int)"cms_pwri.c", 118);
    return nullptr;
  }

  v12 = (char ***)X509_ALGOR_new();
  EVP_CIPHER_CTX_init(v31);
  if ( EVP_EncryptInit_ex((char *)v31, v9, nullptr, 0, nullptr) <= 0 )
  {
    v13 = 127;

LABEL_x185E:
    ERR_put_error(46, 165, 6, (int)"cms_pwri.c", v13);
    EVP_CIPHER_CTX_cleanup(v31);

LABEL_x1854:
    if ( !v12 )
    {
      return nullptr;
    }

    goto LABEL_x182E;
  }

  if ( EVP_CIPHER_CTX_iv_length((int)v31) > 0 )
  {
    if ( RAND_pseudo_bytes((int)v30) > 0 )
    {
      if ( EVP_EncryptInit_ex((char *)v31, nullptr, nullptr, 0, v30) <= 0 )
      {
        v13 = 137;
        goto LABEL_x185E;
      }

      v14 = ASN1_TYPE_new();
      v12[1] = (char **)v14;
      if ( v14 )
      {
        if ( EVP_CIPHER_param_to_asn1(v31, v14) > 0 )
        {
          goto LABEL_x1742;
        }

        ERR_put_error(46, 165, 102, (int)"cms_pwri.c", 147);
      }
      else
      {
        ERR_put_error(46, 165, 65, (int)"cms_pwri.c", 142);
      }
    }

    EVP_CIPHER_CTX_cleanup(v31);
    goto LABEL_x1854;
  }

LABEL_x1742:
  v15 = (unsigned int *)EVP_CIPHER_CTX_cipher((int)v31);
  v16 = EVP_CIPHER_type(v15);
  *v12 = OBJ_nid2obj(v16);
  EVP_CIPHER_CTX_cleanup(v31);
  v17 = (_DWORD *)ASN1_item_new((int)&CMS_RecipientInfo_it);
  if ( !v17 )
  {
    ERR_put_error(46, 165, 65, (int)"cms_pwri.c", 202);
    EVP_CIPHER_CTX_cleanup(v31);

LABEL_x182E:
    v17 = nullptr;
    X509_ALGOR_free((int)v12);
    return v17;
  }

  v18 = ASN1_item_new((int)&CMS_PasswordRecipientInfo_it);
  v19 = (_DWORD *)v18;
  v17[1] = v18;
  if ( !v18 )
  {
    goto LABEL_x180E;
  }

  v20 = *(_DWORD *)(v18 + 8);
  *v17 = 3;
  X509_ALGOR_free(v20);
  v21 = (char ***)X509_ALGOR_new();
  v19[2] = v21;
  if ( !v21 )
  {
    goto LABEL_x180E;
  }

  *v21 = OBJ_nid2obj(893u);
  v22 = v19[2];
  v23 = ASN1_TYPE_new();
  v24 = v19[2];
  *(_DWORD *)(v22 + 4) = v23;
  v25 = *(_DWORD *)(v24 + 4);
  if ( !v25 || !ASN1_item_pack(v12, &X509_ALGOR_it, v25 + 4) )
  {
    goto LABEL_x180E;
  }

  **(_DWORD **)(v19[2] + 4) = 16;
  X509_ALGOR_free((int)v12);
  v12 = PKCS5_pbkdf2_set(a2, nullptr, 0, -1, -1);
  v19[1] = v12;
  if ( !v12 )
  {
    goto LABEL_x181E;
  }

  if ( *v17 == 3 )
  {
    v26 = v17[1];
    v27 = (char)s;
    *(_DWORD *)(v26 + 16) = s;
    if ( s )
    {
      v27 = 1;
    }

    if ( (*(_DWORD *)&v27 & (a6 >> 31)) != 0 )
    {
      a6 = strlen(s);
    }

    *(_DWORD *)(v26 + 20) = a6;
  }
  else
  {
    ERR_put_error(46, 168, 177, (int)"cms_pwri.c", 71);
  }

  v28 = *(int **)(v11 + 8);
  *v19 = 0;
  if ( !sk_push(v28, (int)v17) )
  {
    v12 = nullptr;

LABEL_x180E:
    ERR_put_error(46, 165, 65, (int)"cms_pwri.c", 202);

LABEL_x181E:
    EVP_CIPHER_CTX_cleanup(v31);
    ASN1_item_free(v17, (int)&CMS_RecipientInfo_it);
    if ( !v12 )
    {
      return nullptr;
    }

    goto LABEL_x182E;
  }

  return v17;
}
