int *__fastcall v2i_issuer_alt(int a1, _DWORD *a2, _DWORD *a3)
{
  int *v6; // r7
  signed int i; // r4
  _DWORD *v8; // r0
  int v9; // r5
  const char *v10; // r0
  int v11; // r0
  signed int ext_by_NID; // r1
  int *ext; // r0
  _DWORD *v14; // r11
  int v15; // r5
  int v16; // r0
  bool v17; // cc
  unsigned int v18; // r1
  int *v19; // r0

  v6 = sk_new_null();
  if ( v6 )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= sk_num((int)a3) )
      {
        return v6;
      }

      v9 = sk_value(a3, i);
      if ( name_cmp(*(const char **)(v9 + 4), "issuer")
        || (v10 = *(const char **)(v9 + 8)) == nullptr
        || sub_4B648(v10, "copy") )
      {
        v8 = v2i_GENERAL_NAME_ex(nullptr, a1, (int)a2, v9, 0);
        if ( !v8 )
        {
          goto LABEL_xCFC;
        }

        sk_push(v6, (int)v8);
      }
      else
      {
        if ( !a2 )
        {
          goto LABEL_xCEA;
        }

        if ( *a2 != 1 )
        {
          v11 = a2[1];
          if ( !v11 )
          {
LABEL_xCEA:
            ERR_put_error(34, 123, 127, (int)"v3_alt.c", 280);

LABEL_xCFC:
            v19 = v6;
            v6 = nullptr;
            sk_pop_free(v19, (void (__fastcall *)(int))GENERAL_NAME_free);
            return v6;
          }

          ext_by_NID = X509_get_ext_by_NID(v11, 85u, -1);
          if ( ext_by_NID >= 0 )
          {
            ext = (int *)X509_get_ext(a2[1], ext_by_NID);
            if ( ext && (v14 = (_DWORD *)X509V3_EXT_d2i(ext)) != nullptr )
            {
              v15 = 0;
              do
              {
                v17 = v15 < sk_num((int)v14);
                v18 = v15++;
                if ( !v17 )
                {
                  sk_free(v14);
                  goto LABEL_xC56;
                }

                v16 = sk_value(v14, v18);
              }
              while ( sk_push(v6, v16) );

              ERR_put_error(34, 123, 65, (int)"v3_alt.c", 295);
            }
            else
            {
              ERR_put_error(34, 123, 126, (int)"v3_alt.c", 288);
            }

            goto LABEL_xCFC;
          }
        }
      }

LABEL_xC56:
      ;
    }
  }

  ERR_put_error(34, 153, 65, (int)"v3_alt.c", 247);
  return v6;
}
