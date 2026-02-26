int __fastcall OBJ_NAME_new_index(int a1, int a2, int a3)
{
  int result; // r0
  int v4; // r1
  int v5; // r2
  int v6; // r0
  int v7; // r11
  int v8; // r5
  int v9; // r7
  _DWORD *v10; // r4
  _DWORD *v11; // r0
  int v12; // r0

  result = OBJ_NAME_init();
  if ( result )
  {
    CRYPTO_THREAD_write_lock(obj_lock);
    v6 = name_funcs_stack;
    if ( name_funcs_stack )
    {
      goto LABEL_xE9C;
    }

    v12 = CRYPTO_mem_ctrl();
    name_funcs_stack = OPENSSL_sk_new_null(v12);
    CRYPTO_mem_ctrl();
    v6 = name_funcs_stack;
    v7 = name_funcs_stack;
    if ( name_funcs_stack )
    {
LABEL_xE9C:
      v7 = names_type_num++;
      v8 = OPENSSL_sk_num(v6, v4, v5);
      if ( v8 >= names_type_num )
      {
LABEL_xF3C:
        v11 = (_DWORD *)OPENSSL_sk_value(name_funcs_stack, v7);
        if ( a1 )
        {
          *v11 = a1;
        }

        if ( a2 )
        {
          v11[1] = a2;
        }

        if ( a3 )
        {
          v11[2] = a3;
        }
      }
      else
      {
        while ( 1 )
        {
          ++v8;
          CRYPTO_mem_ctrl();
          v10 = CRYPTO_zalloc((void *)12);
          CRYPTO_mem_ctrl();
          if ( !v10 )
          {
            v7 = 0;
            ERR_put_error(8, 106, 65, (int)"crypto/objects/o_names.c", 115);
            goto LABEL_xF2A;
          }

          *v10 = openssl_lh_strcasehash;
          v10[1] = &strcasecmp;
          CRYPTO_mem_ctrl();
          v9 = OPENSSL_sk_push(name_funcs_stack, v10);
          CRYPTO_mem_ctrl();
          if ( !v9 )
          {
            break;
          }

          if ( names_type_num <= v8 )
          {
            goto LABEL_xF3C;
          }
        }

        ERR_put_error(8, 106, 65, (int)"crypto/objects/o_names.c", 127);
        v7 = 0;
        CRYPTO_free(v10);
      }
    }

LABEL_xF2A:
    CRYPTO_THREAD_unlock(obj_lock);
    return v7;
  }

  return result;
}
