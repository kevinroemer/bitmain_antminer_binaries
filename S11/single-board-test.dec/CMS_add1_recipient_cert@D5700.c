_DWORD *__fastcall CMS_add1_recipient_cert(int *a1, int a2, int a3)
{
  int v6; // r7
  _DWORD *v7; // r4
  _DWORD *pubkey; // r0
  _DWORD *v9; // r5
  int v10; // r3
  int (__fastcall *v11)(_DWORD *, int, _DWORD, int *); // r12
  int *v12; // r0
  int *v13; // r9
  int v14; // r3
  int v15; // r2
  int *v17; // r0
  int v18; // [sp+Ch] [bp-8h] BYREF

  if ( OBJ_obj2nid(*a1) != (char *)23 )
  {
    ERR_put_error(46, 131, 107, (int)"cms_env.c", 79);
    return nullptr;
  }

  v6 = a1[1];
  if ( !v6 )
  {
    return nullptr;
  }

  v7 = (_DWORD *)ASN1_item_new((int)&CMS_RecipientInfo_it);
  if ( !v7 )
  {
    ERR_put_error(46, 101, 65, (int)"cms_env.c", 278);
    return v7;
  }

  pubkey = X509_get_pubkey(a2);
  v9 = pubkey;
  if ( pubkey )
  {
    v10 = pubkey[3];
    if ( v10
      && (v11 = *(int (__fastcall **)(_DWORD *, int, _DWORD, int *))(v10 + 88)) != nullptr
      && v11(pubkey, 8, 0, &v18) > 0
      && v18 )
    {
      if ( v18 == 1 )
      {
        if ( cms_RecipientInfo_kari_init(v7, a2, v9, a3) )
        {
          goto LABEL_x57D6;
        }
      }
      else
      {
        ERR_put_error(46, 101, 125, (int)"cms_env.c", 265);
      }
    }
    else
    {
      v12 = (int *)ASN1_item_new((int)&CMS_KeyTransRecipientInfo_it);
      v13 = v12;
      v7[1] = v12;
      if ( !v12 )
      {
        goto LABEL_x577E;
      }

      *v7 = 0;
      v14 = a3 & 0x10000;
      if ( (a3 & 0x10000) != 0 )
      {
        v14 = 2;
        v15 = 1;
      }
      else
      {
        v15 = 0;
      }

      *v12 = v14;
      if ( !cms_set1_SignerIdentifier(v12[1], a2, v15) )
      {
        goto LABEL_x577E;
      }

      CRYPTO_add_lock((_DWORD *)(a2 + 16), 1, 3, (int)"cms_env.c", 210);
      CRYPTO_add_lock(v9 + 2, 1, 10, (int)"cms_env.c", 211);
      v13[5] = (int)v9;
      v13[4] = a2;
      if ( (a3 & 0x40000) != 0 )
      {
        v17 = EVP_PKEY_CTX_new(v9, nullptr);
        v13[6] = (int)v17;
        if ( !v17 || EVP_PKEY_encrypt_init(v17) <= 0 )
        {
          goto LABEL_x577E;
        }

LABEL_x57D6:
        if ( sk_push(*(int **)(v6 + 8), (int)v7) )
        {
          EVP_PKEY_free(v9);
          return v7;
        }

        ERR_put_error(46, 101, 65, (int)"cms_env.c", 278);
        goto LABEL_x577E;
      }

      if ( cms_env_asn1_ctrl(v7, a3 & 0x40000) )
      {
        goto LABEL_x57D6;
      }
    }
  }
  else
  {
    ERR_put_error(46, 101, 113, (int)"cms_env.c", 247);
  }

LABEL_x577E:
  ASN1_item_free(v7, (int)&CMS_RecipientInfo_it);
  v7 = v9;
  if ( v9 )
  {
    v7 = nullptr;
    EVP_PKEY_free(v9);
  }

  return v7;
}
