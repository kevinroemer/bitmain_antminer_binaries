int __fastcall cms_RecipientInfo_ktri_encrypt(int a1, int *a2)
{
  _DWORD **v2; // r7
  int *v3; // r5
  int v4; // r8
  int v5; // r4
  int *v7; // r0
  _BYTE *v8; // r9
  unsigned int v9[2]; // [sp+Ch] [bp-8h] BYREF

  if ( *a2 )
  {
    ERR_put_error(46, 141, 124, (int)"cms_env.c", 360);
    return 0;
  }

  v2 = (_DWORD **)a2[1];
  v3 = v2[6];
  v4 = *(_DWORD *)(*(_DWORD *)(a1 + 4) + 12);
  if ( !v3 )
  {
    v7 = EVP_PKEY_CTX_new(v2[5], nullptr);
    v3 = v7;
    if ( v7 )
    {
      if ( EVP_PKEY_encrypt_init(v7) <= 0 )
      {
LABEL_x5C2:
        v5 = 0;
        goto LABEL_x51A;
      }

LABEL_x542:
      if ( EVP_PKEY_CTX_ctrl((int)v3, -1, 256) <= 0 )
      {
        v5 = 0;
        ERR_put_error(46, 141, 110, (int)"cms_env.c", 382);
        goto LABEL_x51A;
      }

      if ( EVP_PKEY_encrypt(v3, 0, v9, *(_DWORD *)(v4 + 16), *(_DWORD *)(v4 + 20)) > 0 )
      {
        v8 = CRYPTO_malloc(v9[0], (int)"cms_env.c", 389);
        if ( v8 )
        {
          if ( EVP_PKEY_encrypt(v3, (int)v8, v9, *(_DWORD *)(v4 + 16), *(_DWORD *)(v4 + 20)) <= 0 )
          {
            v5 = 0;
            EVP_PKEY_CTX_free(v3);
            v2[6] = nullptr;
            CRYPTO_free(v8);
            return v5;
          }

          v5 = 1;
          ASN1_STRING_set0(v2[3], (int)v8, v9[0]);
        }
        else
        {
          v5 = 0;
          ERR_put_error(46, 141, 65, (int)"cms_env.c", 392);
        }

        goto LABEL_x51A;
      }

      goto LABEL_x5C2;
    }

    return 0;
  }

  if ( cms_env_asn1_ctrl(a2, *a2) )
  {
    goto LABEL_x542;
  }

  v5 = 0;

LABEL_x51A:
  EVP_PKEY_CTX_free(v3);
  v2[6] = nullptr;
  return v5;
}
