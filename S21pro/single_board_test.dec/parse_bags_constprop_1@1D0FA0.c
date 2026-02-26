int __fastcall parse_bags_constprop_1(_DWORD *a1, int a2, int *a3, int *a4)
{
  unsigned int v6; // r6
  int v9; // r7
  int v10; // r0
  int *v11; // r5
  int v12; // r0
  int v13; // r4
  int v14; // r0
  int v16; // r0
  int v17; // r4
  int v18; // r0
  int v19; // r0
  int v20; // r0
  int v21; // r7
  int v22; // r2
  int v23; // r4
  char *v24; // [sp+Ch] [bp-8h] BYREF

  v6 = 0;
  if ( OPENSSL_sk_num((int)a1) <= 0 )
  {
    return 1;
  }

  while ( 2 )
  {
    v9 = OPENSSL_sk_value(a1, v6);
    v10 = PKCS12_SAFEBAG_get0_attr(v9, 156);
    v11 = (int *)v10;
    if ( v10 )
    {
      v11 = *(int **)(v10 + 4);
    }

    v12 = PKCS12_SAFEBAG_get0_attr(v9, 157);
    v13 = v12;
    if ( v12 )
    {
      v13 = *(_DWORD *)(v12 + 4);
    }

    switch ( PKCS12_SAFEBAG_get_nid(v9) )
    {
      case 150:
        if ( !a3 )
        {
          goto LABEL_x100C;
        }

        if ( *a3 )
        {
          goto LABEL_x100C;
        }

        v18 = PKCS12_SAFEBAG_get0_p8inf(v9);
        v19 = EVP_PKCS82PKEY(v18);
        *a3 = v19;
        if ( v19 )
        {
          goto LABEL_x100C;
        }

        return 0;

      case 151:
        if ( a3 )
        {
          if ( !*a3 )
          {
            v16 = PKCS12_decrypt_skey(v9, a2, -1);
            v17 = v16;
            if ( !v16 )
            {
              return 0;
            }

            *a3 = EVP_PKCS82PKEY(v16);
            PKCS8_PRIV_KEY_INFO_free(v17);
            if ( !*a3 )
            {
              return 0;
            }
          }
        }

        goto LABEL_x100C;

      case 152:
        if ( PKCS12_SAFEBAG_get_bag_nid(v9) != 158 )
        {
          goto LABEL_x100C;
        }

        v20 = PKCS12_SAFEBAG_get1_cert(v9);
        v21 = v20;
        if ( !v20 )
        {
          return 0;
        }

        if ( !v13 || X509_keyid_set1(v20, *(char **)(v13 + 8), *(_DWORD *)v13) )
        {
          if ( !v11
            || (v22 = ASN1_STRING_to_UTF8(&v24, v11), v22 < 0)
            || (v23 = X509_alias_set1(v21, v24, v22), CRYPTO_free(v24), v23) )
          {
            if ( OPENSSL_sk_push(a4, v21) )
            {
LABEL_x100C:
              if ( (int)++v6 >= OPENSSL_sk_num((int)a1) )
              {
                return 1;
              }

              continue;
            }
          }
        }

        X509_free(v21);
        return 0;

      case 155:
        v14 = PKCS12_SAFEBAG_get0_safes(v9);
        if ( parse_bags_constprop_1(v14, a2, a3, a4) )
        {
          goto LABEL_x100C;
        }

        return 0;

      default:
        goto LABEL_x100C;
    }
  }
}
