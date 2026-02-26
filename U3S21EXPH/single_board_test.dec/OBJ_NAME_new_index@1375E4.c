int __fastcall OBJ_NAME_new_index(int a1, int a2, int a3)
{
  int v4; // r0
  int v5; // r9
  int v6; // r4
  _DWORD *v7; // r10
  _DWORD *v9; // r0
  int v10; // r0

  v4 = name_funcs_stack;
  if ( name_funcs_stack )
  {
    goto LABEL_x5F8;
  }

  v10 = CRYPTO_mem_ctrl(3);
  name_funcs_stack = sk_new_null(v10);
  CRYPTO_mem_ctrl(2);
  v4 = name_funcs_stack;
  v5 = name_funcs_stack;
  if ( name_funcs_stack )
  {
LABEL_x5F8:
    v5 = names_type_num++;
    v6 = sk_num(v4);
    if ( v6 >= names_type_num )
    {
LABEL_x67A:
      v9 = (_DWORD *)sk_value(name_funcs_stack, v5);
      if ( a1 )
      {
        *v9 = a1;
      }

      if ( a2 )
      {
        v9[1] = a2;
      }

      if ( a3 )
      {
        v9[2] = a3;
      }
    }
    else
    {
      while ( 1 )
      {
        ++v6;
        CRYPTO_mem_ctrl(3);
        v7 = CRYPTO_malloc(12, (int)"o_names.c", 87);
        CRYPTO_mem_ctrl(2);
        if ( !v7 )
        {
          break;
        }

        v7[2] = 0;
        *v7 = lh_strhash;
        v7[1] = sub_4B648;
        CRYPTO_mem_ctrl(3);
        sk_push(name_funcs_stack, v7);
        CRYPTO_mem_ctrl(2);
        if ( names_type_num <= v6 )
        {
          goto LABEL_x67A;
        }
      }

      v5 = 0;
      ERR_put_error(8, 106, 65, "o_names.c", 90);
    }
  }

  return v5;
}
