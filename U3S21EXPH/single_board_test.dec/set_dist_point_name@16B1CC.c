int __fastcall set_dist_point_name(_DWORD *a1, int a2, int a3)
{
  const char *v4; // r4
  int v7; // r4
  int result; // r0
  int **v9; // r7
  _DWORD *section; // r0
  _DWORD *v11; // r5
  int v12; // r9
  int *v13; // r5
  const char *v14; // r5
  int *v15; // r7
  int *v16; // r4
  int v17; // r0
  _DWORD *v18; // r0

  v4 = *(const char **)(a3 + 4);
  if ( sub_4B648(v4, "fullname") )
  {
    v7 = sub_4B648(v4, "relativename");
    result = 0;
    if ( v7 )
    {
      return result;
    }

    v9 = (int **)X509_NAME_new();
    if ( !v9 )
    {
      return -1;
    }

    section = (_DWORD *)X509V3_get_section(a2, *(_DWORD *)(a3 + 8));
    v11 = section;
    if ( !section )
    {
      ERR_put_error(34, 158, 150, (int)"v3_crld.c", 132);
      return -1;
    }

    v12 = X509V3_NAME_from_section((int)v9, section, 4097);
    X509V3_section_free(a2, v11);
    v13 = *v9;
    *v9 = nullptr;
    X509_NAME_free((int)v9);
    if ( !v12 || sk_num((int)v13) <= 0 )
    {
LABEL_x23A:
      if ( v13 )
      {
LABEL_x23E:
        sk_pop_free(v13, (void (__fastcall *)(int))X509_NAME_ENTRY_free);
        return -1;
      }

      return -1;
    }

    v17 = sk_num((int)v13);
    v16 = *(int **)(sk_value(v13, v17 - 1) + 8);
    if ( v16 )
    {
      ERR_put_error(34, 158, 161, (int)"v3_crld.c", 148);
      goto LABEL_x23A;
    }
  }
  else
  {
    v14 = *(const char **)(a3 + 8);
    if ( *v14 == 64 )
    {
      v15 = (int *)X509V3_get_section(a2, v14 + 1);
    }
    else
    {
      v15 = (int *)X509V3_parse_list(v14);
    }

    if ( !v15 )
    {
      ERR_put_error(34, 156, 150, (int)"v3_crld.c", 102);
      return -1;
    }

    v16 = v2i_GENERAL_NAMES(0, a2, v15);
    if ( *v14 == 64 )
    {
      X509V3_section_free(a2, v15);
    }
    else
    {
      sk_pop_free(v15, (void (__fastcall *)(int))X509V3_conf_free);
    }

    if ( !v16 )
    {
      return -1;
    }

    v13 = nullptr;
  }

  if ( *a1 )
  {
    ERR_put_error(34, 158, 160, (int)"v3_crld.c", 156);

LABEL_x296:
    if ( !v16 )
    {
      goto LABEL_x23A;
    }

    sk_pop_free(v16, (void (__fastcall *)(int))GENERAL_NAME_free);
    if ( v13 )
    {
      goto LABEL_x23E;
    }

    return -1;
  }

  v18 = (_DWORD *)ASN1_item_new((int)&DIST_POINT_NAME_it);
  *a1 = v18;
  if ( !v18 )
  {
    goto LABEL_x296;
  }

  if ( v16 )
  {
    *v18 = 0;
    v18[1] = v16;
  }
  else
  {
    *v18 = 1;
    v18[1] = v13;
  }

  return 1;
}
