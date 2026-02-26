int *__fastcall X509_VERIFY_PARAM_add0_table(int a1)
{
  int v2; // r8
  int *result; // r0
  int v4; // r0
  int v5; // r4
  int *v6; // r0
  int v7; // r7
  void *v8; // r0
  void *v9; // r0
  void *v10; // r0

  if ( param_table )
  {
    v2 = sk_find(param_table, a1);
    result = (int *)param_table;
    if ( v2 != -1 )
    {
      v4 = sk_value((_DWORD *)param_table, v2);
      v5 = v4;
      if ( v4 )
      {
        v6 = *(int **)(v4 + 28);
        *(_DWORD *)v5 = 0;
        *(_DWORD *)(v5 + 16) = 0;
        *(_DWORD *)(v5 + 20) = 0;
        *(_DWORD *)(v5 + 8) = 0;
        *(_DWORD *)(v5 + 12) = 0;
        *(_DWORD *)(v5 + 24) = -1;
        if ( v6 )
        {
          sk_pop_free(v6, (void (__fastcall *)(int))ASN1_OBJECT_free);
          *(_DWORD *)(v5 + 28) = 0;
        }

        v7 = *(_DWORD *)(v5 + 32);
        if ( *(_DWORD *)v7 )
        {
          sk_pop_free(*(int **)v7, (void (__fastcall *)(int))str_free);
          *(_DWORD *)v7 = 0;
        }

        v8 = *(void **)(v7 + 8);
        if ( v8 )
        {
          CRYPTO_free(v8);
        }

        v9 = *(void **)(v7 + 12);
        if ( v9 )
        {
          CRYPTO_free(v9);
          *(_DWORD *)(v7 + 12) = 0;
          *(_DWORD *)(v7 + 16) = 0;
        }

        v10 = *(void **)(v7 + 20);
        if ( v10 )
        {
          CRYPTO_free(v10);
          *(_DWORD *)(v7 + 20) = 0;
          *(_DWORD *)(v7 + 24) = 0;
        }

        CRYPTO_free(*(void **)(v5 + 32));
        CRYPTO_free((void *)v5);
      }

      sk_delete((int *)param_table, v2);
      result = (int *)param_table;
    }

    return (int *)(sk_push(result, a1) != nullptr);
  }

  result = sk_new((int)param_cmp);
  param_table = (int)result;
  if ( result )
  {
    return (int *)(sk_push(result, a1) != nullptr);
  }

  return result;
}
