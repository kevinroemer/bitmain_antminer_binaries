int __fastcall v2i_AUTHORITY_KEYID(int a1, _DWORD *a2, int *a3)
{
  signed int v3; // r4
  int v6; // r10
  int v7; // r8
  const char *v8; // r0
  bool v9; // cc
  int *v10; // r1
  int *ext_by_NID; // r0
  int v12; // r0
  const char *v13; // r6
  int v14; // r5
  const char *v15; // r0
  int v16; // r4
  int *v17; // r7
  _BOOL4 v18; // r3
  _BOOL4 v19; // r5
  int **v20; // r4
  signed int *v21; // r8
  int *v22; // r6
  int issuer_name; // r0
  void *v25; // r9
  int serialNumber; // r0
  signed int *v27; // r0
  int v28; // r1
  bool v29; // zf
  _DWORD *v30; // r5

  v3 = 0;
  v6 = 0;
  v7 = 0;
  while ( 1 )
  {
    v9 = v3 < sk_num((int)a3);
    v10 = (int *)v3;
    ext_by_NID = a3;
    if ( !v9 )
    {
      break;
    }

    v12 = sk_value(a3, v3);
    v13 = *(const char **)(v12 + 4);
    v14 = v12;
    if ( sub_4B648(v13, "keyid") )
    {
      if ( sub_4B648(v13, "issuer") )
      {
        ERR_put_error(34, 119, 120, (int)"v3_akey.c", 143);
        v20 = nullptr;
        ERR_add_error_data(2, "name=", *(_DWORD *)(v14 + 4));
        return (int)v20;
      }

      v6 = 1;
      v15 = *(const char **)(v14 + 8);
      if ( v15 )
      {
        if ( sub_4B648(v15, "always") )
        {
          v6 = 1;
        }
        else
        {
          v6 = 2;
        }
      }
    }
    else
    {
      v7 = 1;
      v8 = *(const char **)(v14 + 8);
      if ( v8 )
      {
        if ( sub_4B648(v8, "always") )
        {
          v7 = 1;
        }
        else
        {
          v7 = 2;
        }
      }
    }

    ++v3;
  }

  if ( !a2 )
  {
    goto LABEL_xA0C0;
  }

  v16 = a2[1];
  if ( v16 )
  {
    v17 = (int *)v7;
    v18 = 1;
    if ( v7 )
    {
      ext_by_NID = (int *)X509_get_ext_by_NID(a2[1], 82u, -1);
      v10 = ext_by_NID;
      if ( (int)ext_by_NID >= 0 && (ext_by_NID = (int *)X509_get_ext(v16, (signed int)ext_by_NID)) != nullptr )
      {
        ext_by_NID = (int *)X509V3_EXT_d2i(ext_by_NID);
        v17 = ext_by_NID;
        v18 = ext_by_NID == nullptr;
      }
      else
      {
        v18 = 1;
        v17 = nullptr;
      }

      if ( v7 == 2 && v18 )
      {
        ERR_put_error(34, 119, 123, (int)"v3_akey.c", 165);
        return 0;
      }
    }

    if ( v6 )
    {
      v19 = v18;
    }
    else
    {
      v19 = 0;
    }

    if ( v19 || v6 == 2 )
    {
      issuer_name = X509_get_issuer_name(v16);
      v25 = X509_NAME_dup(issuer_name);
      serialNumber = X509_get_serialNumber(v16);
      v27 = ASN1_STRING_dup(serialNumber);
      v29 = v25 == nullptr;
      if ( v25 )
      {
        v29 = v27 == nullptr;
      }

      v21 = v27;
      if ( v29 )
      {
        ERR_put_error(34, 119, 122, (int)"v3_akey.c", 175);
      }
      else
      {
        v20 = (int **)AUTHORITY_KEYID_new(v27, v28);
        if ( v20 )
        {
          v22 = sk_new_null();
          if ( v22 )
          {
            v30 = (_DWORD *)GENERAL_NAME_new();
            if ( v30 )
            {
              if ( sk_push(v22, (int)v30) )
              {
                *v30 = 4;
                v30[1] = v25;
                goto LABEL_xA054;
              }
            }
          }

          ERR_put_error(34, 119, 65, (int)"v3_akey.c", 187);
        }
      }
    }
    else
    {
      v20 = (int **)AUTHORITY_KEYID_new(ext_by_NID, v10);
      if ( v20 )
      {
        v21 = nullptr;
        v22 = nullptr;

LABEL_xA054:
        v20[1] = v22;
        v20[2] = v21;
        *v20 = v17;
        return (int)v20;
      }

      v21 = nullptr;
      v25 = nullptr;
    }

    v20 = nullptr;
    X509_NAME_free((int)v25);
    ASN1_STRING_free(v21);
    ASN1_STRING_free(v17);
    return (int)v20;
  }

  if ( *a2 != 1 )
  {
LABEL_xA0C0:
    ERR_put_error(34, 119, 121, (int)"v3_akey.c", 153);
    return 0;
  }

  return AUTHORITY_KEYID_new(a3, v10);
}
