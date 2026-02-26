int __fastcall cms_RecipientInfo_kari_init(_DWORD *a1, int a2, int *a3, int a4)
{
  _DWORD *v8; // r0
  _DWORD *v9; // r4
  int v10; // r0
  _DWORD *v11; // r11
  _DWORD *v12; // r6
  int v13; // r0
  int *v14; // r0
  int *v15; // r5
  int *v16; // r0
  int *v17; // r0
  _DWORD *v19; // r0
  int *v20; // [sp+Ch] [bp-8h] BYREF

  v8 = (_DWORD *)ASN1_item_new(CMS_KeyAgreeRecipientInfo_it);
  a1[1] = v8;
  if ( !v8 )
  {
    return 0;
  }

  v9 = v8;
  *a1 = 1;
  *v8 = 3;
  v10 = ASN1_item_new(CMS_RecipientEncryptedKey_it);
  v11 = (_DWORD *)v10;
  if ( !v10 )
  {
    return 0;
  }

  if ( !OPENSSL_sk_push((int *)v9[4], v10) )
  {
    ASN1_item_free((int)v11, (int)CMS_RecipientEncryptedKey_it);
    return 0;
  }

  if ( (a4 & 0x10000) == 0 )
  {
    v19 = (_DWORD *)*v11;
    *v19 = 0;
    if ( cms_set1_ias(v19 + 1, a2) )
    {
      goto LABEL_xC76E;
    }

    return 0;
  }

  v12 = (_DWORD *)*v11;
  *(_DWORD *)*v11 = 1;
  v12[1] = ASN1_item_new(CMS_RecipientKeyIdentifier_it);
  v13 = *(_DWORD *)(*v11 + 4);
  if ( !v13 || !cms_set1_keyid(v13, a2) )
  {
    return 0;
  }

LABEL_xC76E:
  v20 = nullptr;
  v14 = EVP_PKEY_CTX_new(a3, nullptr);
  v15 = v14;
  if ( v14 )
  {
    if ( EVP_PKEY_keygen_init(v14) <= 0 || EVP_PKEY_keygen(v15, (int *)&v20) <= 0 )
    {
      goto LABEL_xC7F8;
    }

    EVP_PKEY_CTX_free((int)v15);
    v16 = EVP_PKEY_CTX_new(v20, nullptr);
    v15 = v16;
    if ( v16 )
    {
      if ( EVP_PKEY_derive_init(v16) > 0 )
      {
        v17 = v20;
        v9[5] = v15;
        EVP_PKEY_free((int)v17);
        EVP_PKEY_up_ref((int)a3);
        v11[2] = a3;
        return 1;
      }

      goto LABEL_xC7F8;
    }
  }

  v15 = nullptr;

LABEL_xC7F8:
  EVP_PKEY_CTX_free((int)v15);
  EVP_PKEY_free((int)v20);
  return 0;
}
