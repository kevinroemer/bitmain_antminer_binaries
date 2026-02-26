void *__fastcall level_add_node(int a1, int a2, int a3, int a4)
{
  _DWORD *v8; // r0
  void *v9; // r4
  int *v10; // r0
  int *v11; // r0
  void *result; // r0
  int v13; // r2

  v8 = CRYPTO_zalloc((void *)12);
  v9 = v8;
  if ( v8 )
  {
    *v8 = a2;
    v8[1] = a3;
    if ( a1 )
    {
      if ( OBJ_obj2nid(*(_DWORD *)(a2 + 4)) == (char *)746 )
      {
        if ( *(_DWORD *)(a1 + 8) )
        {
LABEL_xC5E:
          policy_node_free(v9);
          return nullptr;
        }

        *(_DWORD *)(a1 + 8) = v9;
      }
      else
      {
        v10 = *(int **)(a1 + 4);
        if ( !v10 )
        {
          v10 = (int *)policy_node_cmp_new();
          v13 = 83;
          *(_DWORD *)(a1 + 4) = v10;
          if ( !v10 )
          {
            goto LABEL_xC52;
          }
        }

        if ( !OPENSSL_sk_push(v10, (int)v9) )
        {
          v13 = 87;

LABEL_xC52:
          ERR_put_error(34, 168, 65, (int)"crypto/x509v3/pcy_node.c", v13);
          goto LABEL_xC5E;
        }
      }
    }

    if ( a4 )
    {
      v11 = *(int **)(a4 + 8);
      if ( !v11 )
      {
        v11 = (int *)OPENSSL_sk_new_null();
        *(_DWORD *)(a4 + 8) = v11;
        if ( !v11 )
        {
          v13 = 97;
          goto LABEL_xC52;
        }
      }

      if ( !OPENSSL_sk_push(v11, a2) )
      {
        v13 = 101;
        goto LABEL_xC52;
      }
    }

    result = v9;
    if ( a3 )
    {
      result = v9;
      ++*(_DWORD *)(a3 + 8);
    }
  }
  else
  {
    ERR_put_error(34, 168, 65, (int)"crypto/x509v3/pcy_node.c", 68);
    return nullptr;
  }

  return result;
}
