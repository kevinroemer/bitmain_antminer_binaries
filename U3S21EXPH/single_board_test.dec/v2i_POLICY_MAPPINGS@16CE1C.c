int *__fastcall v2i_POLICY_MAPPINGS(int a1, int a2, _DWORD *a3)
{
  int *v4; // r9
  int v5; // r5
  int v6; // r0
  int v7; // r4
  const char *v8; // r0
  char **v9; // r6
  char **v10; // r7
  bool v11; // zf
  char ***v12; // r4
  int *v13; // r0
  bool v14; // cc
  unsigned int v15; // r1
  int v17; // r3

  v4 = sk_new_null();
  if ( v4 )
  {
    v5 = 0;
    while ( 1 )
    {
      v14 = v5 < sk_num((int)a3);
      v15 = v5++;
      if ( !v14 )
      {
        return v4;
      }

      v6 = sk_value(a3, v15);
      v7 = v6;
      if ( !*(_DWORD *)(v6 + 8) || (v8 = *(const char **)(v6 + 4)) == nullptr )
      {
        sk_pop_free(v4, (void (__fastcall *)(int))POLICY_MAPPING_free);
        v17 = 132;

LABEL_xE9C:
        v4 = nullptr;
        ERR_put_error(34, 145, 110, (int)"v3_pmaps.c", v17);
        ERR_add_error_data(6, "section:", *(_DWORD *)v7, ",name:", *(_DWORD *)(v7 + 4), ",value:", *(_DWORD *)(v7 + 8));
        return v4;
      }

      v9 = OBJ_txt2obj(v8, 0);
      v10 = OBJ_txt2obj(*(const char **)(v7 + 8), 0);
      v11 = v9 == nullptr;
      if ( v9 )
      {
        v11 = v10 == nullptr;
      }

      if ( v11 )
      {
        sk_pop_free(v4, (void (__fastcall *)(int))POLICY_MAPPING_free);
        v17 = 141;
        goto LABEL_xE9C;
      }

      v12 = (char ***)ASN1_item_new((int)&POLICY_MAPPING_it);
      v13 = v4;
      if ( !v12 )
      {
        break;
      }

      *v12 = v9;
      v12[1] = v10;
      sk_push(v4, (int)v12);
    }

    v4 = nullptr;
    sk_pop_free(v13, (void (__fastcall *)(int))POLICY_MAPPING_free);
    ERR_put_error(34, 145, 65, (int)"v3_pmaps.c", 148);
  }
  else
  {
    ERR_put_error(34, 145, 65, (int)"v3_pmaps.c", 123);
  }

  return v4;
}
