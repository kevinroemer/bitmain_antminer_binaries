int *__fastcall v2i_crld(int a1, int a2, _DWORD *a3)
{
  signed int i; // r9
  _DWORD *v6; // r5
  int *v7; // r0
  int *v8; // r4
  _DWORD *v9; // r0
  int v10; // r0
  signed int v11; // r4
  _DWORD *section; // r6
  int v13; // r0
  _DWORD *v14; // r8
  int v15; // r5
  int v16; // r0
  const char *v17; // r9
  const char *v18; // r5
  int *v19; // r11
  int *v20; // r9
  int *v21; // r0
  void *v23; // r0
  int *ptr; // [sp+10h] [bp-14h]
  signed int *v26; // [sp+18h] [bp-Ch]
  signed int v27; // [sp+1Ch] [bp-8h]

  ptr = sk_new_null();
  if ( ptr )
  {
    for ( i = 0; i < sk_num((int)a3); ++i )
    {
      v10 = sk_value(a3, i);
      v11 = *(_DWORD *)(v10 + 8);
      if ( v11 )
      {
        v6 = v2i_GENERAL_NAME(a1, a2, v10);
        if ( !v6 )
        {
          goto LABEL_x524;
        }

        v7 = (int *)GENERAL_NAMES_new();
        v8 = v7;
        if ( !v7 )
        {
          goto LABEL_x4B4;
        }

        if ( !sk_push(v7, (int)v6) )
        {
          goto LABEL_x4B4;
        }

        v6 = (_DWORD *)ASN1_item_new((int)&DIST_POINT_it);
        if ( !v6 )
        {
          goto LABEL_x4B4;
        }

        if ( !sk_push(ptr, (int)v6) )
        {
          v23 = v6;
          v6 = nullptr;
          ASN1_item_free(v23, (int)&DIST_POINT_it);
          goto LABEL_x4B4;
        }

        v9 = (_DWORD *)ASN1_item_new((int)&DIST_POINT_NAME_it);
        *v6 = v9;
        if ( !v9 )
        {
          v6 = nullptr;
          goto LABEL_x4B4;
        }

        v9[1] = v8;
        *v9 = 0;
      }
      else
      {
        section = (_DWORD *)X509V3_get_section(a2, *(_DWORD *)(v10 + 4));
        if ( !section )
        {
LABEL_x524:
          v6 = nullptr;
          v8 = nullptr;
          goto LABEL_x4C6;
        }

        v13 = ASN1_item_new((int)&DIST_POINT_it);
        v14 = (_DWORD *)v13;
        if ( !v13 )
        {
LABEL_x494:
          v6 = nullptr;
          X509V3_section_free(a2, section);
          v8 = nullptr;
          goto LABEL_x4C6;
        }

        v27 = i;
        v26 = (signed int *)(v13 + 4);
        while ( v11 < sk_num((int)section) )
        {
          v15 = sk_value(section, v11);
          v16 = set_dist_point_name(v14, a2, v15);
          if ( v16 <= 0 )
          {
            if ( v16 )
            {
              goto LABEL_x48C;
            }

            v17 = *(const char **)(v15 + 4);
            if ( sub_4B648(v17, "reasons") )
            {
              if ( !sub_4B648(v17, "CRLissuer") )
              {
                v18 = *(const char **)(v15 + 8);
                if ( *v18 == 64 )
                {
                  v19 = (int *)X509V3_get_section(a2, v18 + 1);
                }
                else
                {
                  v19 = (int *)X509V3_parse_list(v18);
                }

                if ( !v19 )
                {
                  ERR_put_error(34, 156, 150, (int)"v3_crld.c", 102);
                  v14[2] = 0;

LABEL_x48C:
                  ASN1_item_free(v14, (int)&DIST_POINT_it);
                  goto LABEL_x494;
                }

                v20 = v2i_GENERAL_NAMES(0, a2, v19);
                if ( *v18 == 64 )
                {
                  X509V3_section_free(a2, v19);
                }
                else
                {
                  sk_pop_free(v19, (void (__fastcall *)(int))X509V3_conf_free);
                }

                v14[2] = v20;
                if ( !v20 )
                {
                  goto LABEL_x48C;
                }
              }
            }

            else if ( !set_reasons(v26, *(const char **)(v15 + 8)) )
            {
              goto LABEL_x48C;
            }
          }

          ++v11;
        }

        i = v27;
        X509V3_section_free(a2, section);
        if ( !sk_push(ptr, (int)v14) )
        {
          v6 = nullptr;
          v8 = nullptr;
          ASN1_item_free(v14, (int)&DIST_POINT_it);
          goto LABEL_x4B4;
        }
      }
    }
  }
  else
  {
    v6 = nullptr;
    v8 = nullptr;

LABEL_x4B4:
    ERR_put_error(34, 134, 65, (int)"v3_crld.c", 336);

LABEL_x4C6:
    GENERAL_NAME_free(v6);
    GENERAL_NAMES_free(v8);
    v21 = ptr;
    ptr = nullptr;
    sk_pop_free(v21, (void (__fastcall *)(int))DIST_POINT_free);
  }

  return ptr;
}
