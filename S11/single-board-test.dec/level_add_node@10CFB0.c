void *__fastcall level_add_node(int a1, int a2, int a3, int a4)
{
  _DWORD *v8; // r0
  void *v9; // r4
  int *v10; // r0
  int *v11; // r0

  v8 = CRYPTO_malloc(12, (int)"pcy_node.c", 117);
  v9 = v8;
  if ( !v8 )
  {
    return v9;
  }

  *v8 = a2;
  v8[1] = a3;
  v8[2] = 0;
  if ( a1 )
  {
    if ( OBJ_obj2nid(*(_DWORD *)(a2 + 4)) == (char *)746 )
    {
      if ( *(_DWORD *)(a1 + 8) )
      {
        goto LABEL_xD01C;
      }

      *(_DWORD *)(a1 + 8) = v9;
    }
    else
    {
      v10 = *(int **)(a1 + 4);
      if ( !v10 )
      {
        v10 = sk_new((int)node_cmp);
        *(_DWORD *)(a1 + 4) = v10;
        if ( !v10 )
        {
          goto LABEL_xD01C;
        }
      }

      if ( !sk_push(v10, (int)v9) )
      {
        goto LABEL_xD01C;
      }
    }
  }

  if ( !a4
    || ((v11 = *(int **)(a4 + 8)) != nullptr || (v11 = sk_new_null(), (*(_DWORD *)(a4 + 8) = v11) != 0))
    && sk_push(v11, a2) )
  {
    if ( a3 )
    {
      ++*(_DWORD *)(a3 + 8);
    }

    return v9;
  }

LABEL_xD01C:
  CRYPTO_free(v9);
  return nullptr;
}
