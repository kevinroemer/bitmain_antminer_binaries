int *__fastcall v2i_subject_alt(int a1, _DWORD *a2, _DWORD *a3)
{
  int *v4; // r8
  unsigned int v5; // r7
  _DWORD *v6; // r5
  const char *v7; // r0
  _DWORD *v8; // r0
  int v9; // r4
  const char *v10; // r0
  int v11; // r0
  int *subject_name; // r9
  int index_by_NID; // r6
  _DWORD *v14; // r11
  int entry; // r0
  int *data; // r0
  int v17; // r5
  _DWORD *v18; // r0
  _DWORD *v19; // r10
  int v20; // r0
  int *v21; // r6
  int v22; // r10
  _DWORD *v23; // r0
  _DWORD *v24; // r11
  int v25; // r9
  int v26; // r11
  int *v27; // r0
  int v28; // r4
  int v29; // r5
  int v30; // r0
  int v32; // r0
  int v33; // r0
  int v35; // [sp+14h] [bp-18h]

  v35 = OPENSSL_sk_num((int)a3);
  v4 = (int *)OPENSSL_sk_new_reserve(nullptr, v35);
  if ( !v4 )
  {
    ERR_put_error(34, 154, 65, (int)"crypto/x509v3/v3_alt.c", 310);
    OPENSSL_sk_free(nullptr);
    return v4;
  }

  if ( v35 > 0 )
  {
    v5 = 0;
    v6 = a2;
    do
    {
      v9 = OPENSSL_sk_value(a3, v5);
      if ( !name_cmp(*(const char **)(v9 + 4), "email")
        && (v10 = *(const char **)(v9 + 8)) != nullptr
        && !strcmp(v10, "copy") )
      {
        if ( !v6 )
        {
          goto LABEL_x204C;
        }

        if ( *v6 != 1 )
        {
          v11 = v6[2];
          if ( v11 )
          {
            subject_name = (int *)X509_get_subject_name(v11);
          }
          else
          {
            v32 = v6[3];
            if ( !v32 )
            {
LABEL_x204C:
              v29 = 0;
              ERR_put_error(34, 122, 125, (int)"crypto/x509v3/v3_alt.c", 354);
              v28 = 0;
              goto LABEL_x1FD4;
            }

            subject_name = (int *)X509_REQ_get_subject_name(v32);
          }

          index_by_NID = -1;
          v14 = v6;
          do
          {
            index_by_NID = X509_NAME_get_index_by_NID(subject_name, 48u, index_by_NID);
            if ( index_by_NID < 0 )
            {
              v6 = v14;
              goto LABEL_x1EB4;
            }

            entry = X509_NAME_get_entry(subject_name, index_by_NID);
            data = (int *)X509_NAME_ENTRY_get_data(entry);
            v17 = ASN1_STRING_dup(data);
            if ( !v17 || (v18 = (_DWORD *)GENERAL_NAME_new(), (v19 = v18) == nullptr) )
            {
              v28 = v17;
              goto LABEL_x1FC6;
            }

            v18[1] = v17;
            *v18 = 1;
          }
          while ( OPENSSL_sk_push(v4, (int)v18) );

          v29 = (int)v19;
          v28 = 0;

LABEL_x2010:
          ERR_put_error(34, 122, 65, (int)"crypto/x509v3/v3_alt.c", 381);

LABEL_x1FD4:
          GENERAL_NAME_free(v29);
          ASN1_IA5STRING_free(v28);

LABEL_x1FE0:
          v30 = (int)v4;
          v4 = nullptr;
          OPENSSL_sk_pop_free(v30, (void (__fastcall *)(int))GENERAL_NAME_free);
          return v4;
        }
      }

      else if ( !name_cmp(*(const char **)(v9 + 4), "email")
             && (v7 = *(const char **)(v9 + 8)) != nullptr
             && !strcmp(v7, "move") )
      {
        if ( !v6 )
        {
          goto LABEL_x204C;
        }

        if ( *v6 != 1 )
        {
          v20 = v6[2];
          if ( v20 )
          {
            v21 = (int *)X509_get_subject_name(v20);
          }
          else
          {
            v33 = v6[3];
            if ( !v33 )
            {
              goto LABEL_x204C;
            }

            v21 = (int *)X509_REQ_get_subject_name(v33);
          }

          v22 = -1;
          while ( 1 )
          {
            v25 = X509_NAME_get_index_by_NID(v21, 48u, v22);
            v22 = v25 - 1;
            if ( v25 < 0 )
            {
              break;
            }

            v26 = X509_NAME_get_entry(v21, v25);
            v27 = (int *)X509_NAME_ENTRY_get_data(v26);
            v28 = ASN1_STRING_dup(v27);
            X509_NAME_delete_entry(v21, v25);
            X509_NAME_ENTRY_free(v26);
            if ( !v28 || (v23 = (_DWORD *)GENERAL_NAME_new(), (v24 = v23) == nullptr) )
            {
LABEL_x1FC6:
              v29 = 0;
              ERR_put_error(34, 122, 65, (int)"crypto/x509v3/v3_alt.c", 374);
              goto LABEL_x1FD4;
            }

            v23[1] = v28;
            *v23 = 1;
            if ( !OPENSSL_sk_push(v4, (int)v23) )
            {
              v29 = (int)v24;
              v28 = 0;
              goto LABEL_x2010;
            }
          }
        }
      }
      else
      {
        v8 = v2i_GENERAL_NAME(a1, (int)v6, v9);
        if ( !v8 )
        {
          goto LABEL_x1FE0;
        }

        OPENSSL_sk_push(v4, (int)v8);
      }

LABEL_x1EB4:
      ++v5;
    }
    while ( v35 != v5 );
  }

  return v4;
}
