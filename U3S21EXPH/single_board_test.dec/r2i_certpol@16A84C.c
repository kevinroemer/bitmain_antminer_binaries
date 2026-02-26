int *__fastcall r2i_certpol(int a1, int a2, const char *a3)
{
  char **v4; // r4
  int v5; // r11
  int v6; // r0
  _DWORD *v7; // r5
  const char *v8; // r4
  signed int j; // r9
  char **v10; // r0
  int v11; // r0
  const char *v12; // r5
  int v13; // r4
  char ***v14; // r5
  char **v15; // r0
  signed int *v16; // r6
  const char *v17; // r4
  size_t v18; // r0
  int *v19; // r0
  signed int v21; // r7
  _BYTE *v22; // r1
  _DWORD *v23; // r8
  char **v24; // r0
  int v25; // r0
  signed int ***v26; // r10
  signed int **v27; // r0
  signed int *v28; // r5
  const char *v29; // r4
  size_t v30; // r0
  int v31; // r0
  const char *v32; // r5
  int v33; // r4
  signed int **v34; // r6
  int *v35; // r0
  int *v36; // r5
  int *v37; // r6
  int v38; // r4
  int v39; // r0
  int *v40; // r3
  bool v41; // cc
  unsigned int v42; // r1
  int v43; // r0
  signed int **v44; // r3
  int *v45; // r0
  signed int i; // [sp+10h] [bp-24h]
  _DWORD *section; // [sp+14h] [bp-20h]
  int *ptr; // [sp+18h] [bp-1Ch]
  char ***v49; // [sp+1Ch] [bp-18h]
  int *v50; // [sp+20h] [bp-14h]
  int v51; // [sp+24h] [bp-10h]

  v50 = sk_new_null();
  if ( !v50 )
  {
    ERR_put_error(34, 130, 65, (int)"v3_cpols.c", 147);
    return v50;
  }

  ptr = (int *)X509V3_parse_list(a3);
  if ( !ptr )
  {
    ERR_put_error(34, 130, 34, (int)"v3_cpols.c", 152);
    goto LABEL_x9BE;
  }

  v51 = 0;
  for ( i = 0; ; ++i )
  {
    if ( i >= sk_num((int)ptr) )
    {
      sk_pop_free(ptr, (void (__fastcall *)(int))X509V3_conf_free);
      return v50;
    }

    v6 = sk_value(ptr, i);
    v7 = (_DWORD *)v6;
    if ( *(_DWORD *)(v6 + 8) || (v8 = *(const char **)(v6 + 4)) == nullptr )
    {
      ERR_put_error(34, 130, 134, (int)"v3_cpols.c", 160);

LABEL_xC54:
      ERR_add_error_data(6, "section:", *v7, ",name:", v7[1], ",value:", v7[2]);
      goto LABEL_x9BE;
    }

    if ( !sub_4B648(*(const char **)(v6 + 4), "ia5org") )
    {
      v51 = 1;
      continue;
    }

    if ( *v8 == 64 )
    {
      break;
    }

    v4 = OBJ_txt2obj(v8, 0);
    if ( !v4 )
    {
      ERR_put_error(34, 130, 110, (int)"v3_cpols.c", 184);
      goto LABEL_xC54;
    }

    v5 = ASN1_item_new((int)&POLICYINFO_it);
    *(_DWORD *)v5 = v4;
    if ( !sk_push(v50, v5) )
    {
      goto LABEL_xC98;
    }

LABEL_x8A6:
    ;
  }

  section = (_DWORD *)X509V3_get_section(a2, v8 + 1);
  if ( !section )
  {
    ERR_put_error(34, 130, 135, (int)"v3_cpols.c", 172);
    goto LABEL_xC54;
  }

  v5 = ASN1_item_new((int)&POLICYINFO_it);
  if ( !v5 )
  {
LABEL_x99C:
    ERR_put_error(34, 131, 65, (int)"v3_cpols.c", 280);
    goto LABEL_x9AE;
  }

  for ( j = 0; j < sk_num((int)section); ++j )
  {
    v11 = sk_value(section, j);
    v12 = *(const char **)(v11 + 4);
    v13 = v11;
    if ( sub_4B648(v12, "policyIdentifier") )
    {
      if ( name_cmp(v12, "CPS") )
      {
        v21 = name_cmp(*(const char **)(v13 + 4), "userNotice");
        if ( v21 )
        {
          ERR_put_error(34, 131, 138, (int)"v3_cpols.c", 266);
          goto LABEL_xCDA;
        }

        v22 = *(_BYTE **)(v13 + 8);
        if ( *v22 != 64 )
        {
          ERR_put_error(34, 131, 137, (int)"v3_cpols.c", 246);
          goto LABEL_xCDA;
        }

        v23 = (_DWORD *)X509V3_get_section(a2, v22 + 1);
        if ( !v23 )
        {
          ERR_put_error(34, 131, 135, (int)"v3_cpols.c", 252);
          goto LABEL_xCDA;
        }

        v49 = (char ***)ASN1_item_new((int)&POLICYQUALINFO_it);
        if ( !v49 )
        {
          goto LABEL_xB50;
        }

        v24 = OBJ_nid2obj(165u);
        *v49 = v24;
        if ( !v24 )
        {
          ERR_put_error(34, 132, 68, (int)"v3_cpols.c", 298);
          goto LABEL_xB62;
        }

        v25 = ASN1_item_new((int)&USERNOTICE_it);
        v26 = (signed int ***)v25;
        if ( !v25 )
        {
LABEL_xB50:
          ERR_put_error(34, 132, 65, (int)"v3_cpols.c", 363);

LABEL_xB62:
          ASN1_item_free(v49, (int)&POLICYQUALINFO_it);
          X509V3_section_free(a2, v23);
          goto LABEL_x9AE;
        }

        v49[1] = (char **)v25;
        while ( v21 < sk_num((int)v23) )
        {
          v31 = sk_value(v23, v21);
          v32 = *(const char **)(v31 + 4);
          v33 = v31;
          if ( sub_4B648(v32, "explicitText") )
          {
            if ( sub_4B648(v32, "organization") )
            {
              if ( sub_4B648(v32, "noticeNumbers") )
              {
                ERR_put_error(34, 132, 138, (int)"v3_cpols.c", 347);
                goto LABEL_xBE2;
              }

              v34 = *v26;
              if ( *v26 )
              {
                v35 = (int *)X509V3_parse_list(*(const char **)(v33 + 8));
                v36 = v35;
                if ( v35 )
                {
                  goto LABEL_xAC2;
                }

LABEL_xBD0:
                ERR_put_error(34, 132, 141, (int)"v3_cpols.c", 338);

LABEL_xBE2:
                ERR_add_error_data(
                  6,
                  "section:",
                  *(_DWORD *)v33,
                  ",name:",
                  *(_DWORD *)(v33 + 4),
                  ",value:",
                  *(_DWORD *)(v33 + 8));
                goto LABEL_xB62;
              }

              v43 = ASN1_item_new((int)&NOTICEREF_it);
              v34 = (signed int **)v43;
              if ( !v43 )
              {
                goto LABEL_xB50;
              }

              *v26 = (signed int **)v43;
              v35 = (int *)X509V3_parse_list(*(const char **)(v33 + 8));
              v36 = v35;
              if ( !v35 )
              {
                goto LABEL_xBD0;
              }

LABEL_xAC2:
              if ( !sk_num((int)v35) )
              {
                goto LABEL_xBD0;
              }

              v37 = v34[1];
              v38 = 0;
              do
              {
                v41 = v38 < sk_num((int)v36);
                v42 = v38++;
                if ( !v41 )
                {
                  sk_pop_free(v36, (void (__fastcall *)(int))X509V3_conf_free);
                  goto LABEL_xA6C;
                }

                v39 = sk_value(v36, v42);
                v40 = s2i_ASN1_INTEGER(0, *(int **)(v39 + 4));
                if ( !v40 )
                {
                  ERR_put_error(34, 133, 140, (int)"v3_cpols.c", 380);
                  goto LABEL_xB8C;
                }
              }
              while ( sk_push(v37, (int)v40) );

              ERR_put_error(34, 133, 65, (int)"v3_cpols.c", 389);

LABEL_xB8C:
              sk_pop_free(v37, (void (__fastcall *)(int))ASN1_STRING_free);
              sk_pop_free(v36, (void (__fastcall *)(int))X509V3_conf_free);
              goto LABEL_xB62;
            }

            v27 = *v26;
            if ( !*v26 )
            {
              v27 = (signed int **)ASN1_item_new((int)&NOTICEREF_it);
              if ( !v27 )
              {
                goto LABEL_xB50;
              }

              *v26 = v27;
            }

            v28 = *v27;
            if ( v51 )
            {
              v28[1] = 22;
            }
            else
            {
              v28[1] = 26;
            }
          }
          else
          {
            v28 = ASN1_STRING_type_new(26);
            v26[1] = (signed int **)v28;
            if ( !v28 )
            {
              goto LABEL_xB50;
            }
          }

          v29 = *(const char **)(v33 + 8);
          v30 = sub_4B2A4(v29);
          if ( !ASN1_STRING_set(v28, v29, v30) )
          {
            goto LABEL_xB50;
          }

LABEL_xA6C:
          ++v21;
        }

        v44 = *v26;
        if ( *v26 && (!v44[1] || !*v44) )
        {
          ERR_put_error(34, 132, 142, (int)"v3_cpols.c", 356);
          goto LABEL_xB62;
        }

        X509V3_section_free(a2, v23);
        v45 = *(int **)(v5 + 4);
        if ( !v45 )
        {
          v45 = sk_new_null();
          *(_DWORD *)(v5 + 4) = v45;
        }

        if ( !sk_push(v45, (int)v49) )
        {
          goto LABEL_x99C;
        }
      }
      else
      {
        if ( !*(_DWORD *)(v5 + 4) )
        {
          *(_DWORD *)(v5 + 4) = sk_new_null();
        }

        v14 = (char ***)ASN1_item_new((int)&POLICYQUALINFO_it);
        if ( !v14 || !sk_push(*(int **)(v5 + 4), (int)v14) )
        {
          goto LABEL_x99C;
        }

        v15 = OBJ_nid2obj(164u);
        *v14 = v15;
        if ( !v15 )
        {
          ERR_put_error(34, 131, 68, (int)"v3_cpols.c", 234);
          goto LABEL_x9AE;
        }

        v16 = ASN1_STRING_type_new(22);
        v14[1] = (char **)v16;
        if ( !v16 )
        {
          goto LABEL_x99C;
        }

        v17 = *(const char **)(v13 + 8);
        v18 = sub_4B2A4(v17);
        if ( !ASN1_STRING_set(v16, v17, v18) )
        {
          goto LABEL_x99C;
        }
      }
    }
    else
    {
      v10 = OBJ_txt2obj(*(const char **)(v13 + 8), 0);
      if ( !v10 )
      {
        ERR_put_error(34, 131, 110, (int)"v3_cpols.c", 220);

LABEL_xCDA:
        ERR_add_error_data(
          6,
          "section:",
          *(_DWORD *)v13,
          ",name:",
          *(_DWORD *)(v13 + 4),
          ",value:",
          *(_DWORD *)(v13 + 8));
        goto LABEL_x9AE;
      }

      *(_DWORD *)v5 = v10;
    }
  }

  if ( *(_DWORD *)v5 )
  {
    X509V3_section_free(a2, section);
    if ( sk_push(v50, v5) )
    {
      goto LABEL_x8A6;
    }

LABEL_xC98:
    ASN1_item_free((void *)v5, (int)&POLICYINFO_it);
    ERR_put_error(34, 130, 65, (int)"v3_cpols.c", 193);
  }
  else
  {
    ERR_put_error(34, 131, 139, (int)"v3_cpols.c", 273);

LABEL_x9AE:
    ASN1_item_free((void *)v5, (int)&POLICYINFO_it);
    X509V3_section_free(a2, section);
  }

LABEL_x9BE:
  sk_pop_free(ptr, (void (__fastcall *)(int))X509V3_conf_free);
  v19 = v50;
  v50 = nullptr;
  sk_pop_free(v19, (void (__fastcall *)(int))POLICYINFO_free);
  return v50;
}
