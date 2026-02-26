_DWORD *__fastcall a2i_GENERAL_NAME(_DWORD *a1, int a2, int a3, int a4, char *s, int a6)
{
  _DWORD *v9; // r4
  char **v10; // r0
  char *v12; // r9
  int v13; // r0
  int v14; // r10
  int v15; // r0
  size_t v16; // r9
  char *v17; // r8
  char ***v18; // r7
  signed int *v19; // r8
  size_t v20; // r0
  int v21; // r9
  _DWORD *section; // r10
  void *v23; // r0
  void *v24; // r0
  void *v25; // r0

  if ( !s )
  {
    v9 = nullptr;
    ERR_put_error(34, 164, 124, (int)"v3_alt.c", 437);
    return v9;
  }

  v9 = a1;
  if ( !a1 )
  {
    v9 = (_DWORD *)GENERAL_NAME_new();
    if ( !v9 )
    {
      ERR_put_error(34, 164, 65, (int)"v3_alt.c", 446);
      return v9;
    }
  }

  switch ( a4 )
  {
    case 0:
      v12 = strchr(s, 59);
      if ( v12 )
      {
        v13 = OTHERNAME_new();
        v9[1] = v13;
        if ( v13 )
        {
          ASN1_TYPE_free(*(void **)(v13 + 4));
          v14 = v9[1];
          v15 = ASN1_generate_v3(v12 + 1, a3);
          *(_DWORD *)(v14 + 4) = v15;
          if ( v15 )
          {
            v16 = v12 - s;
            v17 = CRYPTO_malloc(v16 + 1, (int)"v3_alt.c", 575);
            strncpy(v17, s, v16);
            v17[v16] = 0;
            v18 = (char ***)v9[1];
            *v18 = OBJ_txt2obj(v17, 0);
            CRYPTO_free(v17);
            if ( *(_DWORD *)v9[1] )
            {
              goto LABEL_x96DA;
            }
          }
        }
      }

      ERR_put_error(34, 164, 147, (int)"v3_alt.c", 491);
      goto LABEL_x96F6;

    case 1:
    case 2:
    case 6:
      v19 = ASN1_STRING_type_new(22);
      v9[1] = v19;
      if ( v19 )
      {
        v20 = sub_4B2A4(s);
        if ( ASN1_STRING_set(v19, s, v20) )
        {
          goto LABEL_x96DA;
        }
      }

      ERR_put_error(34, 164, 65, (int)"v3_alt.c", 504);
      goto LABEL_x96F6;

    case 4:
      v21 = X509_NAME_new();
      if ( !v21 )
      {
        section = nullptr;
        goto LABEL_x97D8;
      }

      section = (_DWORD *)X509V3_get_section(a3, s);
      if ( !section )
      {
        ERR_put_error(34, 144, 150, (int)"v3_alt.c", 594);
        ERR_add_error_data(2, "section=", s);
        goto LABEL_x97D8;
      }

      if ( !X509V3_NAME_from_section(v21, section, 4097) )
      {
LABEL_x97D8:
        X509_NAME_free(v21);
        X509V3_section_free(a3, section);
        ERR_put_error(34, 164, 149, (int)"v3_alt.c", 484);
        goto LABEL_x96F6;
      }

      v9[1] = v21;
      X509V3_section_free(a3, section);
      goto LABEL_x96DA;

    case 7:
      if ( a6 )
      {
        v23 = a2i_IPADDRESS_NC(s);
        v9[1] = v23;
        if ( v23 )
        {
          goto LABEL_x96DA;
        }

        goto LABEL_x980C;
      }

      v24 = a2i_IPADDRESS(s);
      v9[1] = v24;
      if ( !v24 )
      {
LABEL_x980C:
        ERR_put_error(34, 164, 118, (int)"v3_alt.c", 476);
        goto LABEL_x981E;
      }

LABEL_x96DA:
      *v9 = a4;
      return v9;

    case 8:
      v10 = OBJ_txt2obj(s, 0);
      if ( v10 )
      {
        v9[1] = v10;
        goto LABEL_x96DA;
      }

      ERR_put_error(34, 164, 119, (int)"v3_alt.c", 462);

LABEL_x981E:
      ERR_add_error_data(2, "value=", s);

LABEL_x96F6:
      if ( a1 )
      {
        return nullptr;
      }

      v25 = v9;
      v9 = nullptr;
      GENERAL_NAME_free(v25);
      return v9;

    default:
      ERR_put_error(34, 164, 167, (int)"v3_alt.c", 496);
      goto LABEL_x96F6;
  }
}
