int *__fastcall v2i_subject_alt(int a1, _DWORD *a2, _DWORD *a3)
{
  int *v4; // r7
  signed int i; // r6
  const char *v6; // r0
  _DWORD *v7; // r0
  int v8; // r4
  const char *v9; // r0
  int v10; // r0
  int *subject_name; // r8
  int index_by_NID; // r5
  _DWORD *v13; // r4
  int entry; // r0
  int data; // r0
  signed int *v16; // r11
  int *v17; // r0
  int v19; // r0
  int *v20; // r4
  int v21; // r8
  _DWORD *v22; // r11
  _DWORD *v23; // r5
  signed int v24; // r11
  int v25; // r10
  int v26; // r0
  int v27; // r3
  int v28; // r3

  v4 = sk_new_null();
  if ( v4 )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= sk_num((int)a3) )
      {
        return v4;
      }

      v8 = sk_value(a3, i);
      if ( !name_cmp(*(const char **)(v8 + 4), "email")
        && (v9 = *(const char **)(v8 + 8)) != nullptr
        && !strcmp(v9, "copy") )
      {
        if ( !a2 )
        {
          goto LABEL_x2C0;
        }

        if ( *a2 != 1 )
        {
          v10 = a2[2];
          if ( v10 )
          {
            subject_name = (int *)X509_get_subject_name(v10);
          }
          else
          {
            v27 = a2[3];
            if ( !v27 )
            {
LABEL_x2C0:
              v13 = nullptr;
              ERR_put_error(34, 122, 125, (int)"v3_alt.c", 356);
              v16 = nullptr;

LABEL_x1BE:
              GENERAL_NAME_free(v13);
              ASN1_STRING_free(v16);

LABEL_x1CA:
              v17 = v4;
              v4 = nullptr;
              sk_pop_free(v17, (void (__fastcall *)(int))GENERAL_NAME_free);
              return v4;
            }

            subject_name = *(int **)(*(_DWORD *)v27 + 16);
          }

          index_by_NID = -1;
          while ( 1 )
          {
            index_by_NID = X509_NAME_get_index_by_NID((_DWORD **)subject_name, 48u, index_by_NID);
            if ( index_by_NID < 0 )
            {
              break;
            }

            entry = X509_NAME_get_entry(subject_name, index_by_NID);
            data = X509_NAME_ENTRY_get_data(entry);
            v16 = ASN1_STRING_dup(data);
            if ( !v16 || (v13 = (_DWORD *)GENERAL_NAME_new()) == nullptr )
            {
              v13 = nullptr;
              ERR_put_error(34, 122, 65, (int)"v3_alt.c", 377);
              goto LABEL_x1BE;
            }

            *v13 = 1;
            v13[1] = v16;
            if ( !sk_push(v4, (int)v13) )
            {
              v16 = nullptr;
              ERR_put_error(34, 122, 65, (int)"v3_alt.c", 384);
              goto LABEL_x1BE;
            }
          }
        }
      }

      else if ( !name_cmp(*(const char **)(v8 + 4), "email")
             && (v6 = *(const char **)(v8 + 8)) != nullptr
             && !strcmp(v6, "move") )
      {
        if ( !a2 )
        {
          goto LABEL_x2D8;
        }

        if ( *a2 != 1 )
        {
          v19 = a2[2];
          if ( v19 )
          {
            v20 = (int *)X509_get_subject_name(v19);
          }
          else
          {
            v28 = a2[3];
            if ( !v28 )
            {
LABEL_x2D8:
              v22 = nullptr;
              ERR_put_error(34, 122, 125, (int)"v3_alt.c", 356);
              v23 = nullptr;

LABEL_x272:
              GENERAL_NAME_free(v22);
              ASN1_STRING_free(v23);
              goto LABEL_x1CA;
            }

            v20 = *(int **)(*(_DWORD *)v28 + 16);
          }

          v21 = -1;
          while ( 1 )
          {
            v24 = X509_NAME_get_index_by_NID((_DWORD **)v20, 48u, v21);
            v21 = v24 - 1;
            if ( v24 < 0 )
            {
              break;
            }

            v25 = X509_NAME_get_entry(v20, v24);
            v26 = X509_NAME_ENTRY_get_data(v25);
            v23 = ASN1_STRING_dup(v26);
            X509_NAME_delete_entry(v20, v24);
            X509_NAME_ENTRY_free(v25);
            if ( !v23 || (v22 = (_DWORD *)GENERAL_NAME_new()) == nullptr )
            {
              v22 = nullptr;
              ERR_put_error(34, 122, 65, (int)"v3_alt.c", 377);
              goto LABEL_x272;
            }

            v22[1] = v23;
            *v22 = 1;
            v23 = sk_push(v4, (int)v22);
            if ( !v23 )
            {
              ERR_put_error(34, 122, 65, (int)"v3_alt.c", 384);
              goto LABEL_x272;
            }
          }
        }
      }
      else
      {
        v7 = v2i_GENERAL_NAME_ex(nullptr, a1, (int)a2, v8, 0);
        if ( !v7 )
        {
          goto LABEL_x1CA;
        }

        sk_push(v4, (int)v7);
      }
    }
  }

  ERR_put_error(34, 154, 65, (int)"v3_alt.c", 316);
  return v4;
}
