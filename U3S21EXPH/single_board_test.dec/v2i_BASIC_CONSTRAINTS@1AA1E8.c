_DWORD *__fastcall v2i_BASIC_CONSTRAINTS(int a1, int a2, _DWORD *a3)
{
  int v4; // r0
  _DWORD *v5; // r8
  int v6; // r4
  int **v7; // r7
  bool v8; // cc
  unsigned int v9; // r1
  int v10; // r0
  _BYTE *v11; // r3
  _DWORD *v12; // r5
  void *v13; // r0

  v4 = ASN1_item_new((int)&BASIC_CONSTRAINTS_it);
  v5 = (_DWORD *)v4;
  if ( v4 )
  {
    v6 = 0;
    v7 = (int **)(v4 + 4);
    while ( 1 )
    {
      v8 = v6 < sk_num((int)a3);
      v9 = v6++;
      if ( !v8 )
      {
        break;
      }

      v10 = sk_value(a3, v9);
      v11 = *(_BYTE **)(v10 + 4);
      v12 = (_DWORD *)v10;
      if ( *v11 == 67 && v11[1] == 65 && !v11[2] )
      {
        if ( !X509V3_get_value_bool(v10, v5) )
        {
          goto LABEL_x236;
        }
      }
      else
      {
        if ( sub_4B648(*(const char **)(v10 + 4), "pathlen") )
        {
          ERR_put_error(34, 102, 106, (int)"v3_bcons.c", 123);
          ERR_add_error_data(6, "section:", *v12, ",name:", v12[1], ",value:", v12[2]);

LABEL_x236:
          v13 = v5;
          v5 = nullptr;
          ASN1_item_free(v13, (int)&BASIC_CONSTRAINTS_it);
          return v5;
        }

        if ( !X509V3_get_value_int((int)v12, v7) )
        {
          goto LABEL_x236;
        }
      }
    }
  }
  else
  {
    ERR_put_error(34, 102, 65, (int)"v3_bcons.c", 111);
  }

  return v5;
}
