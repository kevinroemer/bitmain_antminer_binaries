_DWORD *__fastcall CMS_add1_recipient_cert(int *a1, int a2, int a3)
{
  int v5; // r8
  _DWORD *v6; // r4
  int v7; // r0
  int *v8; // r11
  int ri_type; // r0
  int v10; // r5
  int *v12; // r0
  int *v13; // r6
  int v14; // r2
  int *v15; // r0

  v5 = cms_get0_enveloped(a1);
  if ( !v5 )
  {
    v6 = nullptr;
    goto LABEL_x314;
  }

  v6 = (_DWORD *)ASN1_item_new(CMS_RecipientInfo_it);
  if ( !v6 )
  {
    goto LABEL_x382;
  }

  v7 = X509_get0_pubkey(a2);
  v8 = (int *)v7;
  if ( !v7 )
  {
    ERR_put_error(46, 101, 113, (int)"crypto/cms/cms_env.c", 195);
    goto LABEL_x314;
  }

  ri_type = cms_pkey_get_ri_type(v7);
  v10 = ri_type;
  if ( !ri_type )
  {
    v12 = (int *)ASN1_item_new(CMS_KeyTransRecipientInfo_it);
    v13 = v12;
    v6[1] = v12;
    if ( !v12 )
    {
      goto LABEL_x314;
    }

    *v6 = 0;
    if ( (a3 & 0x10000) != 0 )
    {
      v10 = 2;
      v14 = 1;
    }
    else
    {
      v14 = 0;
    }

    *v12 = v10;
    if ( !cms_set1_SignerIdentifier(v12[1], a2, v14) )
    {
      goto LABEL_x314;
    }

    X509_up_ref(a2);
    EVP_PKEY_up_ref((int)v8);
    v13[5] = (int)v8;
    v13[4] = a2;
    if ( (a3 & 0x40000) != 0 )
    {
      v15 = EVP_PKEY_CTX_new(v8, nullptr);
      v13[6] = (int)v15;
      if ( !v15 || EVP_PKEY_encrypt_init(v15) <= 0 )
      {
        goto LABEL_x314;
      }
    }

    else if ( !cms_env_asn1_ctrl(v6, a3 & 0x40000) )
    {
      goto LABEL_x314;
    }

    goto LABEL_x2EC;
  }

  if ( ri_type == 1 )
  {
    if ( cms_RecipientInfo_kari_init(v6, a2, v8, a3) )
    {
LABEL_x2EC:
      if ( OPENSSL_sk_push(*(int **)(v5 + 8), (int)v6) )
      {
        return v6;
      }

LABEL_x382:
      ERR_put_error(46, 101, 65, (int)"crypto/cms/cms_env.c", 224);
    }
  }
  else
  {
    ERR_put_error(46, 101, 125, (int)"crypto/cms/cms_env.c", 213);
  }

LABEL_x314:
  ASN1_item_free((int)v6, (int)CMS_RecipientInfo_it);
  return nullptr;
}
