int *__fastcall v2i_idp(int a1, int a2, _DWORD *a3)
{
  int *v4; // r10
  signed int i; // r5
  int v6; // r0
  const char *v7; // r6
  _DWORD *v8; // r7
  _BYTE *v9; // r4
  _DWORD *section; // r6
  int v11; // r7
  int v12; // r4
  int *v13; // r0
  _DWORD *v14; // r4
  int v15; // r1
  int v16; // r0
  int v17; // r6
  int v18; // r7
  int v19; // r0
  int v20; // r4

  v4 = (int *)ISSUING_DIST_POINT_new();
  if ( !v4 )
  {
    ERR_put_error(34, 157, 65, (int)"crypto/x509v3/v3_crld.c", 403);
    goto LABEL_xF054;
  }

  for ( i = 0; ; ++i )
  {
    if ( i >= OPENSSL_sk_num((int)a3) )
    {
      return v4;
    }

    v6 = OPENSSL_sk_value(a3, i);
    v7 = *(const char **)(v6 + 4);
    v8 = (_DWORD *)v6;
    v9 = *(_BYTE **)(v6 + 8);
    if ( strcmp(v7, "fullname") )
    {
      break;
    }

    if ( *v9 == 64 )
    {
      section = (_DWORD *)X509V3_get_section(a2);
      if ( !section )
      {
LABEL_xF072:
        v20 = (int)section;
        ERR_put_error(34, 156, 150, (int)"crypto/x509v3/v3_crld.c", 55);
        goto LABEL_xF03C;
      }
    }
    else
    {
      section = (_DWORD *)X509V3_parse_list(v9);
      if ( !section )
      {
        goto LABEL_xF072;
      }
    }

    v11 = v2i_GENERAL_NAMES(0, a2, section);
    if ( *v9 == 64 )
    {
      X509V3_section_free(a2, (int)section);
    }
    else
    {
      OPENSSL_sk_pop_free((int)section, (void (__fastcall *)(int))X509V3_conf_free);
    }

    if ( !v11 )
    {
      v20 = 0;
      section = nullptr;
      goto LABEL_xF03C;
    }

    section = nullptr;

LABEL_xEF8C:
    v12 = *v4;
    if ( *v4 )
    {
      v20 = v11;
      ERR_put_error(34, 158, 160, (int)"crypto/x509v3/v3_crld.c", 110);
      goto LABEL_xF03C;
    }

    v13 = (int *)DIST_POINT_NAME_new();
    *v4 = (int)v13;
    if ( !v13 )
    {
      v20 = v11;
      goto LABEL_xF03C;
    }

    if ( v11 )
    {
      v13[1] = v11;
    }
    else
    {
      v13[1] = (int)section;
      v12 = 1;
    }

    *v13 = v12;

LABEL_xEF26:
    ;
  }

  if ( !strcmp(v7, "relativename") )
  {
    v14 = (_DWORD *)X509_NAME_new();
    if ( !v14 )
    {
      goto LABEL_xF054;
    }

    v15 = v8[2];
    v16 = X509V3_get_section(a2);
    v17 = v16;
    if ( !v16 )
    {
      ERR_put_error(34, 158, 150, (int)"crypto/x509v3/v3_crld.c", 86);
      goto LABEL_xF054;
    }

    v18 = X509V3_NAME_from_section(v14, v16, 4097);
    X509V3_section_free(a2, v17);
    section = (_DWORD *)*v14;
    *v14 = 0;
    X509_NAME_free((int)v14);
    if ( !v18 )
    {
      v20 = 0;
      goto LABEL_xF03C;
    }

    if ( OPENSSL_sk_num((int)section) <= 0 )
    {
      v20 = 0;
      goto LABEL_xF03C;
    }

    v19 = OPENSSL_sk_num((int)section);
    v11 = *(_DWORD *)(OPENSSL_sk_value(section, v19 - 1) + 8);
    if ( v11 )
    {
      v20 = 0;
      ERR_put_error(34, 158, 161, (int)"crypto/x509v3/v3_crld.c", 102);

LABEL_xF03C:
      OPENSSL_sk_pop_free(v20, (void (__fastcall *)(int))GENERAL_NAME_free);
      OPENSSL_sk_pop_free((int)section, (void (__fastcall *)(int))X509_NAME_ENTRY_free);
      goto LABEL_xF054;
    }

    goto LABEL_xEF8C;
  }

  if ( !strcmp(v7, "onlyuser") )
  {
    if ( !X509V3_get_value_bool(v8, v4 + 1) )
    {
      goto LABEL_xF054;
    }

    goto LABEL_xEF26;
  }

  if ( !strcmp(v7, "onlyCA") )
  {
    if ( !X509V3_get_value_bool(v8, v4 + 2) )
    {
      goto LABEL_xF054;
    }

    goto LABEL_xEF26;
  }

  if ( !strcmp(v7, "onlyAA") )
  {
    if ( !X509V3_get_value_bool(v8, v4 + 5) )
    {
      goto LABEL_xF054;
    }

    goto LABEL_xEF26;
  }

  if ( !strcmp(v7, "indirectCRL") )
  {
    if ( !X509V3_get_value_bool(v8, v4 + 4) )
    {
      goto LABEL_xF054;
    }

    goto LABEL_xEF26;
  }

  if ( !strcmp(v7, "onlysomereasons") )
  {
    if ( !set_reasons(v4 + 3, (int)v9) )
    {
      goto LABEL_xF054;
    }

    goto LABEL_xEF26;
  }

  ERR_put_error(34, 157, 106, (int)"crypto/x509v3/v3_crld.c", 395);
  ERR_add_error_data(6, "section:", *v8, ",name:", v8[1], ",value:", v8[2]);

LABEL_xF054:
  ISSUING_DIST_POINT_free((int)v4);
  return nullptr;
}
