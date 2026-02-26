int *__fastcall v2i_ASIdentifiers(int a1, int a2, _DWORD *a3)
{
  signed int v3; // r6
  _DWORD *v5; // r9
  int v6; // r5
  char *v7; // r11
  size_t v8; // r0
  int v9; // r4
  size_t v10; // r7
  char *v11; // r1
  bool v12; // zf
  int v13; // t1
  bool v14; // zf
  size_t v15; // r4
  int v16; // r1
  const char *v17; // r0
  bool v18; // zf
  const char *v19; // r3
  int v20; // r2
  bool v21; // zf
  char *v22; // r0
  int v23; // r10
  char *v24; // r0
  char *v25; // r11
  size_t v27; // r3
  int v28; // r2
  int *v29; // [sp+10h] [bp-1Ch]
  int v30; // [sp+24h] [bp-8h] BYREF

  v3 = 0;
  v30 = 0;
  v29 = (int *)ASIdentifiers_new();
  if ( v29 )
  {
    if ( OPENSSL_sk_num((int)a3) > 0 )
    {
      do
      {
        v5 = (_DWORD *)OPENSSL_sk_value(a3, v3);
        v6 = name_cmp(v5[1], "AS");
        if ( v6 )
        {
          if ( name_cmp(v5[1], "RDI") )
          {
            v9 = 0;
            ERR_put_error(34, 163, 115, (int)"crypto/x509v3/v3_asid.c", 543);
            ERR_add_error_data(6, "section:", *v5, ",name:", v5[1], ",value:", v5[2]);
            goto LABEL_xC732;
          }

          v7 = (char *)v5[2];
          v6 = 1;
          if ( !strcmp(v7, "inherit") )
          {
LABEL_xC6EC:
            if ( !X509v3_asid_add_inherit(v29, v6) )
            {
              v9 = 0;
              ERR_put_error(34, 163, 165, (int)"crypto/x509v3/v3_asid.c", 555);
              ERR_add_error_data(6, "section:", *v5, ",name:", v5[1], ",value:", v5[2]);
              goto LABEL_xC732;
            }

            goto LABEL_xC680;
          }
        }
        else
        {
          v7 = (char *)v5[2];
          if ( !strcmp(v7, "inherit") )
          {
            goto LABEL_xC6EC;
          }
        }

        v8 = strspn(v7, "0123456789");
        v9 = (unsigned __int8)v7[v8];
        v10 = v8;
        v11 = &v7[v8];
        if ( v7[v8] )
        {
          v12 = v9 == 32;
          if ( v9 != 32 )
          {
            v12 = v9 == 9;
          }

          if ( v12 )
          {
            do
            {
              v27 = (size_t)&v11[1 - (_DWORD)v7];
              v13 = (unsigned __int8)*++v11;
              v9 = v13;
              v14 = v13 == 9;
              if ( v13 != 9 )
              {
                v14 = v9 == 32;
              }
            }
            while ( v14 );
          }
          else
          {
            v27 = v8;
          }

          if ( v9 != 45 )
          {
            v9 = 0;
            ERR_put_error(34, 163, 162, (int)"crypto/x509v3/v3_asid.c", 571);
            ERR_add_error_data(6, "section:", *v5, ",name:", v5[1], ",value:", v5[2]);
            goto LABEL_xC732;
          }

          v15 = v27 + 1;
          v16 = (unsigned __int8)v7[v27 + 1];
          v17 = &v7[v27 + 1];
          v18 = v16 == 9;
          if ( v16 != 9 )
          {
            v18 = v16 == 32;
          }

          if ( v18 )
          {
            v19 = &v7[v27 + 2];
            do
            {
              v20 = *(unsigned __int8 *)v19;
              v17 = v19;
              v15 = v19 - v7;
              ++v19;
              v21 = v20 == 9;
              if ( v20 != 9 )
              {
                v21 = v20 == 32;
              }
            }
            while ( v21 );
          }

          v22 = &v7[strspn(v17, "0123456789")];
          v23 = (unsigned __int8)v22[v15];
          if ( v22[v15] )
          {
            v9 = 0;
            ERR_put_error(34, 163, 163, (int)"crypto/x509v3/v3_asid.c", 580);
            ERR_add_error_data(6, "section:", *v5, ",name:", v5[1], ",value:", v5[2]);
            goto LABEL_xC732;
          }

          v24 = CRYPTO_strdup(v7);
          v25 = v24;
          if ( !v24 )
          {
            v9 = 0;
            ERR_put_error(34, 163, 65, (int)"crypto/x509v3/v3_asid.c", 597);
            goto LABEL_xC732;
          }

          v24[v10] = v23;
          v30 = s2i_ASN1_INTEGER(v23, v24);
          v9 = s2i_ASN1_INTEGER(v23, &v25[v15]);
          CRYPTO_free(v25);
          if ( !v30 || !v9 )
          {
            v28 = 605;

LABEL_xC758:
            ERR_put_error(34, 163, 65, (int)"crypto/x509v3/v3_asid.c", v28);
            goto LABEL_xC732;
          }

          if ( ASN1_INTEGER_cmp(v30, v9) > 0 )
          {
            ERR_put_error(34, 163, 116, (int)"crypto/x509v3/v3_asid.c", 610);
            goto LABEL_xC732;
          }
        }

        else if ( !X509V3_get_value_int(v5, &v30) )
        {
          v9 = 0;
          ERR_put_error(34, 163, 65, (int)"crypto/x509v3/v3_asid.c", 591);
          goto LABEL_xC732;
        }

        if ( !X509v3_asid_add_id_or_range((int)v29, v6, v30, v9) )
        {
          v28 = 615;
          goto LABEL_xC758;
        }

        v30 = 0;

LABEL_xC680:
        ++v3;
      }
      while ( v3 < OPENSSL_sk_num((int)a3) );
    }

    if ( X509v3_asid_canonize((int)v29) )
    {
      return v29;
    }
    else
    {
      v9 = 0;

LABEL_xC732:
      ASIdentifiers_free((int)v29);
      ASN1_INTEGER_free(v30);
      ASN1_INTEGER_free(v9);
      return nullptr;
    }
  }
  else
  {
    ERR_put_error(34, 163, 65, (int)"crypto/x509v3/v3_asid.c", 526);
    return nullptr;
  }
}
