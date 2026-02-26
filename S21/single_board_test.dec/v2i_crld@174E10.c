int *__fastcall v2i_crld(int a1, int a2, _DWORD *a3)
{
  int i; // r0
  _DWORD *v5; // r4
  int *v6; // r0
  int *v7; // r5
  int v8; // r0
  _DWORD *v9; // r0
  signed int v11; // r5
  int v12; // r1
  _DWORD *section; // r8
  int *v14; // r10
  int v15; // r4
  int v16; // r0
  const char *v17; // r6
  int v18; // r7
  _BYTE *v19; // r7
  _DWORD *v20; // r6
  int v21; // r7
  int *v22; // r0
  _DWORD *v23; // r11
  int v24; // r1
  int v25; // r0
  int v26; // r6
  int v27; // r7
  int v28; // r0
  _BYTE *v30; // r6
  int v31; // r4
  int v32; // r7
  unsigned int v33; // [sp+10h] [bp-24h]
  int *v34; // [sp+1Ch] [bp-18h]
  int v36; // [sp+24h] [bp-10h]

  v36 = OPENSSL_sk_num((int)a3);
  v34 = (int *)OPENSSL_sk_new_reserve(nullptr, v36);
  if ( !v34 )
  {
    v7 = nullptr;
    v5 = nullptr;

LABEL_x512A:
    ERR_put_error(34, 134, 65, (int)"crypto/x509v3/v3_crld.c", 285);
    goto LABEL_x504C;
  }

  if ( v36 > 0 )
  {
    v33 = 0;
    for ( i = OPENSSL_sk_value(a3, 0); ; i = OPENSSL_sk_value(a3, v33) )
    {
      v11 = *(_DWORD *)(i + 8);
      if ( !v11 )
      {
        break;
      }

      v5 = (_DWORD *)v2i_GENERAL_NAME(a1, a2, i);
      if ( !v5 )
      {
        goto LABEL_x5152;
      }

      v6 = (int *)GENERAL_NAMES_new();
      v7 = v6;
      if ( !v6 )
      {
        goto LABEL_x512A;
      }

      if ( !OPENSSL_sk_push(v6, (int)v5) )
      {
        goto LABEL_x512A;
      }

      v8 = DIST_POINT_new();
      v5 = (_DWORD *)v8;
      if ( !v8 )
      {
        goto LABEL_x512A;
      }

      OPENSSL_sk_push(v34, v8);
      v9 = (_DWORD *)DIST_POINT_NAME_new();
      *v5 = v9;
      if ( !v9 )
      {
        v5 = nullptr;
        goto LABEL_x512A;
      }

      *v9 = 0;
      v9[1] = v7;

LABEL_x4EB4:
      if ( v36 == ++v33 )
      {
        return v34;
      }
    }

    v12 = *(_DWORD *)(i + 4);
    section = (_DWORD *)X509V3_get_section(a2);
    if ( !section )
    {
LABEL_x5152:
      v5 = nullptr;
      v7 = nullptr;
      goto LABEL_x504C;
    }

    v14 = (int *)DIST_POINT_new();
    if ( !v14 )
    {
LABEL_x503A:
      v5 = nullptr;
      v7 = nullptr;
      DIST_POINT_free((int)v14);
      X509V3_section_free(a2, (int)section);

LABEL_x504C:
      GENERAL_NAME_free(v5);
      GENERAL_NAMES_free(v7);
      OPENSSL_sk_pop_free((int)v34, (void (__fastcall *)(int))DIST_POINT_free);
      return nullptr;
    }

    while ( 1 )
    {
      if ( v11 >= OPENSSL_sk_num((int)section) )
      {
        X509V3_section_free(a2, (int)section);
        OPENSSL_sk_push(v34, (int)v14);
        goto LABEL_x4EB4;
      }

      v16 = OPENSSL_sk_value(section, v11);
      v17 = *(const char **)(v16 + 4);
      v18 = v16;
      if ( !strcmp(v17, "fullname") )
      {
        break;
      }

      v15 = strcmp(v17, "relativename");
      if ( !v15 )
      {
        v23 = (_DWORD *)X509_NAME_new();
        if ( !v23 )
        {
          goto LABEL_x503A;
        }

        v24 = *(_DWORD *)(v18 + 8);
        v25 = X509V3_get_section(a2);
        v26 = v25;
        if ( !v25 )
        {
          ERR_put_error(34, 158, 150, (int)"crypto/x509v3/v3_crld.c", 86);
          goto LABEL_x503A;
        }

        v27 = X509V3_NAME_from_section(v23, v25, 4097);
        X509V3_section_free(a2, v26);
        v20 = (_DWORD *)*v23;
        *v23 = 0;
        X509_NAME_free((int)v23);
        if ( !v27 )
        {
          v15 = 0;
          goto LABEL_x5022;
        }

        if ( OPENSSL_sk_num((int)v20) <= 0 )
        {
          goto LABEL_x5022;
        }

        v28 = OPENSSL_sk_num((int)v20);
        if ( *(_DWORD *)(OPENSSL_sk_value(v20, v28 - 1) + 8) )
        {
          ERR_put_error(34, 158, 161, (int)"crypto/x509v3/v3_crld.c", 102);
          goto LABEL_x5022;
        }

        v21 = *v14;
        v15 = 0;
        if ( *v14 )
        {
LABEL_x500C:
          ERR_put_error(34, 158, 160, (int)"crypto/x509v3/v3_crld.c", 110);

LABEL_x5022:
          OPENSSL_sk_pop_free(v15, (void (__fastcall *)(int))GENERAL_NAME_free);
          OPENSSL_sk_pop_free((int)v20, (void (__fastcall *)(int))X509_NAME_ENTRY_free);
          goto LABEL_x503A;
        }

        goto LABEL_x4F82;
      }

      if ( !strcmp(v17, "reasons") )
      {
        if ( !set_reasons(v14 + 1, *(_DWORD *)(v18 + 8)) )
        {
          goto LABEL_x503A;
        }
      }

      else if ( !strcmp(v17, "CRLissuer") )
      {
        v30 = *(_BYTE **)(v18 + 8);
        if ( *v30 == 64 )
        {
          v31 = X509V3_get_section(a2);
        }
        else
        {
          v31 = X509V3_parse_list(*(_DWORD *)(v18 + 8));
        }

        if ( !v31 )
        {
          ERR_put_error(34, 156, 150, (int)"crypto/x509v3/v3_crld.c", 55);
          v14[2] = 0;
          goto LABEL_x503A;
        }

        v32 = v2i_GENERAL_NAMES(0, a2, v31);
        if ( *v30 == 64 )
        {
          X509V3_section_free(a2, v31);
        }
        else
        {
          OPENSSL_sk_pop_free(v31, (void (__fastcall *)(int))X509V3_conf_free);
        }

        v14[2] = v32;
        if ( !v32 )
        {
          goto LABEL_x503A;
        }
      }

LABEL_x4F14:
      ++v11;
    }

    v19 = *(_BYTE **)(v18 + 8);
    if ( *v19 == 64 )
    {
      v20 = (_DWORD *)X509V3_get_section(a2);
      if ( !v20 )
      {
LABEL_x507C:
        v15 = (int)v20;
        ERR_put_error(34, 156, 150, (int)"crypto/x509v3/v3_crld.c", 55);
        goto LABEL_x5022;
      }
    }
    else
    {
      v20 = (_DWORD *)X509V3_parse_list(v19);
      if ( !v20 )
      {
        goto LABEL_x507C;
      }
    }

    v15 = v2i_GENERAL_NAMES(0, a2, v20);
    if ( *v19 == 64 )
    {
      X509V3_section_free(a2, (int)v20);
    }
    else
    {
      OPENSSL_sk_pop_free((int)v20, (void (__fastcall *)(int))X509V3_conf_free);
    }

    if ( !v15 )
    {
      v20 = nullptr;
      goto LABEL_x5022;
    }

    v21 = *v14;
    v20 = nullptr;
    if ( *v14 )
    {
      goto LABEL_x500C;
    }

LABEL_x4F82:
    v22 = (int *)DIST_POINT_NAME_new();
    *v14 = (int)v22;
    if ( !v22 )
    {
      goto LABEL_x5022;
    }

    if ( v15 )
    {
      v22[1] = v15;
    }
    else
    {
      v22[1] = (int)v20;
      v21 = 1;
    }

    *v22 = v21;
    goto LABEL_x4F14;
  }

  return v34;
}
