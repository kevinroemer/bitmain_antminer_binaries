int __fastcall cms_RecipientInfo_kari_init(_DWORD *a1, int a2, _DWORD *a3, int a4)
{
  int v8; // r4
  _DWORD *v9; // r5
  _DWORD *v10; // r6
  int v11; // r0
  int *v12; // r0
  int *v13; // r7
  int *v14; // r0
  int v15; // r6
  _DWORD *v16; // r0
  _DWORD *v18; // [sp+Ch] [bp-4h] BYREF

  v8 = ASN1_item_new((int)&CMS_KeyAgreeRecipientInfo_it);
  a1[1] = v8;
  if ( !v8 )
  {
    return 0;
  }

  *a1 = 1;
  *(_DWORD *)v8 = 3;
  v9 = (_DWORD *)ASN1_item_new((int)&CMS_RecipientEncryptedKey_it);
  if ( sk_push(*(int **)(v8 + 16), (int)v9) )
  {
    if ( (a4 & 0x10000) != 0 )
    {
      v10 = (_DWORD *)*v9;
      *(_DWORD *)*v9 = 1;
      v10[1] = ASN1_item_new((int)&CMS_RecipientKeyIdentifier_it);
      v11 = *(_DWORD *)(*v9 + 4);
      if ( !v11 || !cms_set1_keyid(v11, a2) )
      {
        return 0;
      }
    }
    else
    {
      v16 = (_DWORD *)*v9;
      *v16 = 0;
      if ( !cms_set1_ias(v16 + 1, a2) )
      {
        return 0;
      }
    }

    v18 = nullptr;
    v12 = EVP_PKEY_CTX_new(a3, nullptr);
    v13 = v12;
    if ( v12 )
    {
      if ( EVP_PKEY_keygen_init(v12) <= 0 || EVP_PKEY_keygen(v13, &v18) <= 0 )
      {
LABEL_x206C:
        v15 = 0;
        EVP_PKEY_CTX_free(v13);
        goto LABEL_x2074;
      }

      EVP_PKEY_CTX_free(v13);
      v14 = EVP_PKEY_CTX_new(v18, nullptr);
      v13 = v14;
      if ( v14 )
      {
        if ( EVP_PKEY_derive_init(v14) > 0 )
        {
          v15 = 1;
          *(_DWORD *)(v8 + 20) = v13;
          goto LABEL_x2074;
        }

        goto LABEL_x206C;
      }
    }

    v15 = 0;

LABEL_x2074:
    if ( v18 )
    {
      EVP_PKEY_free(v18);
    }

    if ( v15 )
    {
      CRYPTO_add_lock(a3 + 2, 1, 10, (int)"cms_kari.c", 381);
      v9[2] = a3;
      return 1;
    }

    return 0;
  }

  ASN1_item_free(v9, (int)&CMS_RecipientEncryptedKey_it);
  return 0;
}
