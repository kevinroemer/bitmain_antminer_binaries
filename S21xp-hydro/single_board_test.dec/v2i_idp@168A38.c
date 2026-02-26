_DWORD *__fastcall v2i_idp(int a1, int a2, _DWORD *a3)
{
  int v5; // r0
  _DWORD *v6; // r8
  signed int v7; // r5
  signed int *v8; // r11
  _DWORD *v9; // r4
  const char *v10; // r7
  const char *v11; // r9
  int v12; // r0
  void *v13; // r0

  v5 = ASN1_item_new((int)&ISSUING_DIST_POINT_it);
  v6 = (_DWORD *)v5;
  if ( v5 )
  {
    v7 = 0;
    v8 = (signed int *)(v5 + 12);
    while ( v7 < sk_num((int)a3) )
    {
      v9 = (_DWORD *)sk_value(a3, v7);
      v10 = (const char *)v9[1];
      v11 = (const char *)v9[2];
      v12 = set_dist_point_name(v6, a2, (int)v9);
      if ( v12 <= 0 )
      {
        if ( v12 )
        {
          goto LABEL_xACA;
        }

        if ( !strcmp(v10, "onlyuser") )
        {
          if ( !X509V3_get_value_bool((int)v9, v6 + 1) )
          {
            goto LABEL_xACA;
          }
        }

        else if ( !strcmp(v10, "onlyCA") )
        {
          if ( !X509V3_get_value_bool((int)v9, v6 + 2) )
          {
            goto LABEL_xACA;
          }
        }

        else if ( !strcmp(v10, "onlyAA") )
        {
          if ( !X509V3_get_value_bool((int)v9, v6 + 5) )
          {
            goto LABEL_xACA;
          }
        }

        else if ( !strcmp(v10, "indirectCRL") )
        {
          if ( !X509V3_get_value_bool((int)v9, v6 + 4) )
          {
            goto LABEL_xACA;
          }
        }
        else
        {
          if ( strcmp(v10, "onlysomereasons") )
          {
            ERR_put_error(34, 157, 106, (int)"v3_crld.c", 451);
            ERR_add_error_data(6, "section:", *v9, ",name:", v9[1], ",value:", v9[2]);
            goto LABEL_xACA;
          }

          if ( !set_reasons(v8, v11) )
          {
            goto LABEL_xACA;
          }
        }
      }

      ++v7;
    }
  }
  else
  {
    ERR_put_error(34, 157, 65, (int)"v3_crld.c", 459);

LABEL_xACA:
    v13 = v6;
    v6 = nullptr;
    ASN1_item_free(v13, (int)&ISSUING_DIST_POINT_it);
  }

  return v6;
}
