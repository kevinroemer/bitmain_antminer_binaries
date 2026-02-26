int __fastcall parse_bags_constprop_1(_DWORD *a1, int a2, int *a3, int *a4)
{
  signed int v5; // r5
  int v9; // r4
  int attr_gen; // r0
  int *v11; // r9
  int v12; // r0
  int v13; // r8
  int result; // r0
  int v15; // r0
  int v16; // r4
  int v17; // r2
  int v18; // r8
  int v19; // r0
  void *v20; // r4
  int v21; // r0
  void *ptr; // [sp+4h] [bp-8h] BYREF

  v5 = 0;
  if ( sk_num((int)a1) <= 0 )
  {
    return 1;
  }

  while ( 2 )
  {
    v9 = sk_value(a1, v5);
    attr_gen = PKCS12_get_attr_gen(*(_DWORD *)(v9 + 8), 156);
    v11 = (int *)attr_gen;
    if ( attr_gen )
    {
      v11 = *(int **)(attr_gen + 4);
    }

    v12 = PKCS12_get_attr_gen(*(_DWORD *)(v9 + 8), 157);
    v13 = v12;
    if ( v12 )
    {
      v13 = *(_DWORD *)(v12 + 4);
    }

    switch ( (unsigned int)OBJ_obj2nid(*(_DWORD *)v9) )
    {
      case 150u:
        if ( !a3 || *a3 )
        {
          goto LABEL_xA24;
        }

        v21 = EVP_PKCS82PKEY(*(_DWORD *)(v9 + 4));
        *a3 = v21;
        if ( !v21 )
        {
          return 0;
        }

        ++v5;
        goto LABEL_xA26;

      case 151u:
        if ( !a3 || *a3 )
        {
          goto LABEL_xA24;
        }

        v19 = PKCS12_decrypt_skey(v9, a2, -1);
        v20 = (void *)v19;
        if ( !v19 )
        {
          return 0;
        }

        *a3 = EVP_PKCS82PKEY(v19);
        PKCS8_PRIV_KEY_INFO_free(v20);
        if ( !*a3 )
        {
          return 0;
        }

        ++v5;
        goto LABEL_xA26;

      case 152u:
        if ( OBJ_obj2nid(**(_DWORD **)(v9 + 4)) != (char *)158 )
        {
          goto LABEL_xA24;
        }

        v15 = PKCS12_certbag2x509(v9);
        v16 = v15;
        if ( !v15 )
        {
          return 0;
        }

        if ( !v13 || (v17 = *(_DWORD *)v13, X509_keyid_set1(v15, *(char **)(v13 + 8))) )
        {
          if ( !v11
            || ASN1_STRING_to_UTF8(&ptr, v11) < 0
            || (v18 = X509_alias_set1(v16, (char *)ptr), CRYPTO_free(ptr), v18) )
          {
            if ( sk_push(a4, v16) )
            {
LABEL_xA24:
              ++v5;

LABEL_xA26:
              if ( v5 >= sk_num((int)a1) )
              {
                return 1;
              }

              continue;
            }
          }
        }

        X509_free(v16);
        return 0;

      case 155u:
        result = parse_bags_constprop_1(*(_DWORD *)(v9 + 4), a2, a3, a4);
        if ( result )
        {
          goto LABEL_xA24;
        }

        return result;

      default:
        goto LABEL_xA24;
    }
  }
}
