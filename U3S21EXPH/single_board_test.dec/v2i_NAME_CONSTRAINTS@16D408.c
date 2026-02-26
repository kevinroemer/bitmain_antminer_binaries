int **__fastcall v2i_NAME_CONSTRAINTS(int a1, int a2, _DWORD *a3)
{
  int **v6; // r7
  signed int i; // r5
  int **v8; // r10
  int **v9; // r4
  int *v10; // r0
  int v11; // r0
  int v12; // r4
  int v13; // r11
  char v15[4]; // [sp+Ch] [bp-10h] BYREF
  int v16; // [sp+10h] [bp-Ch]
  int v17; // [sp+14h] [bp-8h]

  v6 = (int **)ASN1_item_new((int)&NAME_CONSTRAINTS_it);
  if ( v6 )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= sk_num((int)a3) )
      {
        return v6;
      }

      v11 = sk_value(a3, i);
      v12 = *(_DWORD *)(v11 + 4);
      v13 = v11;
      if ( sub_4B5A4((const char *)v12, "permitted", 9u) || !*(_BYTE *)(v12 + 9) )
      {
        if ( sub_4B5A4((const char *)v12, "excluded", 8u) || !*(_BYTE *)(v12 + 8) )
        {
          v9 = nullptr;
          ERR_put_error(34, 147, 143, (int)"v3_ncons.c", 130);
          goto LABEL_x4CC;
        }

        v8 = v6 + 1;
        v16 = v12 + 9;
      }
      else
      {
        v8 = v6;
        v16 = v12 + 10;
      }

      v17 = *(_DWORD *)(v13 + 8);
      v9 = (int **)ASN1_item_new((int)&GENERAL_SUBTREE_it);
      if ( !v2i_GENERAL_NAME_ex(*v9, a1, a2, (int)v15, 1) )
      {
        goto LABEL_x4CC;
      }

      v10 = *v8;
      if ( !*v8 && (v10 = sk_new_null(), (*v8 = v10) == nullptr) || !sk_push(v10, (int)v9) )
      {
        ERR_put_error(34, 147, 65, (int)"v3_ncons.c", 147);

LABEL_x4CC:
        ASN1_item_free(v6, (int)&NAME_CONSTRAINTS_it);
        v6 = v9;
        if ( v9 )
        {
          ASN1_item_free(v9, (int)&GENERAL_SUBTREE_it);
          return nullptr;
        }

        return v6;
      }
    }
  }

  ERR_put_error(34, 147, 65, (int)"v3_ncons.c", 147);
  return v6;
}
