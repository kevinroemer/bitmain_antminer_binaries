_DWORD *__fastcall a2i_GENERAL_NAME(_DWORD *a1, int a2, int a3, int a4, char *s, int a6)
{
  _DWORD *v9; // r4
  size_t *v10; // r8
  size_t v11; // r0
  _DWORD *result; // r0
  char **v13; // r0
  char *v14; // r9
  int v15; // r0
  int v16; // r1
  int v17; // r8
  int v18; // r0
  unsigned __int8 *v19; // r0
  unsigned __int8 *v20; // r7
  char ***v21; // r9
  int **v22; // r9
  _DWORD *section; // r0
  int v24; // r10
  int v25; // r0
  int v26; // r0

  if ( s )
  {
    v9 = a1;
    if ( !a1 )
    {
      v9 = (_DWORD *)GENERAL_NAME_new();
      if ( !v9 )
      {
        ERR_put_error(34, 164, 65, (int)"crypto/x509v3/v3_alt.c", 448);
        return nullptr;
      }
    }

    switch ( a4 )
    {
      case 0:
        v14 = strchr(s, 59);
        if ( v14 )
        {
          v15 = OTHERNAME_new();
          v9[1] = v15;
          if ( v15 )
          {
            ASN1_TYPE_free(*(_DWORD *)(v15 + 4));
            v16 = a3;
            v17 = v9[1];
            v18 = ASN1_generate_v3(v14 + 1, v16);
            *(_DWORD *)(v17 + 4) = v18;
            if ( v18 )
            {
              v19 = CRYPTO_strndup((unsigned __int8 *)s, v14 - s);
              v20 = v19;
              if ( v19 )
              {
                v21 = (char ***)v9[1];
                *v21 = OBJ_txt2obj((char *)v19, 0);
                CRYPTO_free(v20);
                if ( *(_DWORD *)v9[1] )
                {
                  goto LABEL_xDC2;
                }
              }
            }
          }
        }

        ERR_put_error(34, 164, 147, (int)"crypto/x509v3/v3_alt.c", 493);
        goto LABEL_xDA4;

      case 1:
      case 2:
      case 6:
        v10 = (size_t *)ASN1_IA5STRING_new();
        v9[1] = v10;
        if ( v10 )
        {
          v11 = strlen(s);
          if ( ASN1_STRING_set(v10, s, v11) )
          {
            goto LABEL_xDC2;
          }
        }

        ERR_put_error(34, 164, 65, (int)"crypto/x509v3/v3_alt.c", 506);
        goto LABEL_xDA4;

      case 4:
        v22 = (int **)X509_NAME_new();
        if ( !v22 )
        {
          v24 = 0;
          goto LABEL_xE74;
        }

        section = (_DWORD *)X509V3_get_section(a3);
        v24 = (int)section;
        if ( !section )
        {
          ERR_put_error(34, 144, 150, (int)"crypto/x509v3/v3_alt.c", 598);
          ERR_add_error_data(2, "section=", s);
          goto LABEL_xE74;
        }

        if ( !X509V3_NAME_from_section(v22, section, 4097) )
        {
LABEL_xE74:
          X509_NAME_free((int)v22);
          X509V3_section_free(a3, v24);
          ERR_put_error(34, 164, 149, (int)"crypto/x509v3/v3_alt.c", 486);
          goto LABEL_xDA4;
        }

        v9[1] = v22;
        X509V3_section_free(a3, v24);
        goto LABEL_xDC2;

      case 7:
        if ( a6 )
        {
          v25 = a2i_IPADDRESS_NC(s);
          v9[1] = v25;
          if ( v25 )
          {
            goto LABEL_xDC2;
          }

          goto LABEL_xEA8;
        }

        v26 = a2i_IPADDRESS(s);
        v9[1] = v26;
        if ( !v26 )
        {
LABEL_xEA8:
          ERR_put_error(34, 164, 118, (int)"crypto/x509v3/v3_alt.c", 478);
          ERR_add_error_data(2, "value=", s);
          goto LABEL_xDA4;
        }

LABEL_xDC2:
        result = v9;
        *v9 = a4;
        break;

      case 8:
        v13 = OBJ_txt2obj(s, 0);
        if ( v13 )
        {
          v9[1] = v13;
          goto LABEL_xDC2;
        }

        ERR_put_error(34, 164, 119, (int)"crypto/x509v3/v3_alt.c", 464);
        ERR_add_error_data(2, "value=", s);

LABEL_xDA4:
        result = nullptr;
        if ( !a1 )
        {
          GENERAL_NAME_free((int)v9);
          return nullptr;
        }

        return result;

      default:
        ERR_put_error(34, 164, 167, (int)"crypto/x509v3/v3_alt.c", 498);
        goto LABEL_xDA4;
    }
  }
  else
  {
    ERR_put_error(34, 164, 124, (int)"crypto/x509v3/v3_alt.c", 439);
    return nullptr;
  }

  return result;
}
