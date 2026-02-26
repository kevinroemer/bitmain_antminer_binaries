signed int *__fastcall v2i_ASN1_BIT_STRING(int a1, int a2, _DWORD *a3)
{
  signed int *v5; // r11
  unsigned int v6; // r7
  int v7; // r0
  int v8; // r4
  _DWORD *v9; // r9
  const char *v10; // r5
  const char *v11; // r6
  signed int *v13; // r0
  signed int *v14; // r0

  v5 = ASN1_STRING_type_new(3);
  if ( v5 )
  {
    v6 = 0;
    if ( sk_num((int)a3) > 0 )
    {
      while ( 1 )
      {
        v7 = sk_value(a3, v6);
        v8 = *(_DWORD *)(a1 + 52);
        v9 = (_DWORD *)v7;
        v10 = *(const char **)(v8 + 4);
        if ( !v10 )
        {
LABEL_x366:
          ERR_put_error(34, 101, 111, (int)"v3_bitst.c", 135);
          ERR_add_error_data(6, "section:", *v9, ",name:", v9[1], ",value:", v9[2]);
          v13 = v5;
          v5 = nullptr;
          ASN1_STRING_free(v13);
          return v5;
        }

        v11 = *(const char **)(v7 + 4);
        while ( sub_4B648(*(const char **)(v8 + 8), v11) && sub_4B648(v10, v11) )
        {
          v8 += 12;
          v10 = *(const char **)(v8 + 4);
          __pld((void *)(v8 + 76));
          if ( !v10 )
          {
            goto LABEL_x366;
          }
        }

        if ( !ASN1_BIT_STRING_set_bit(v5, *(_DWORD *)v8, 1) )
        {
          break;
        }

        if ( !*(_DWORD *)(v8 + 4) )
        {
          goto LABEL_x366;
        }

        if ( (int)++v6 >= sk_num((int)a3) )
        {
          return v5;
        }
      }

      ERR_put_error(34, 101, 65, (int)"v3_bitst.c", 126);
      v14 = v5;
      v5 = nullptr;
      ASN1_STRING_free(v14);
    }
  }
  else
  {
    ERR_put_error(34, 101, 65, (int)"v3_bitst.c", 116);
  }

  return v5;
}
