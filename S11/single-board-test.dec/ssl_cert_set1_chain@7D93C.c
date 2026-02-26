int __fastcall ssl_cert_set1_chain(int *a1, int a2)
{
  int result; // r0
  int v4; // r5
  int v5; // r4
  void *v6; // r0
  void *v7; // r0

  if ( a2 )
  {
    result = X509_chain_up_ref(a2);
    v4 = result;
    if ( !result )
    {
      return result;
    }

    v5 = *a1;
    if ( v5 )
    {
      v6 = *(void **)(v5 + 12);
      if ( v6 )
      {
        sk_pop_free(v6);
      }

      *(_DWORD *)(v5 + 12) = v4;
      return 1;
    }

    sk_pop_free((void *)result);
    return v5;
  }

  v5 = *a1;
  if ( !*a1 )
  {
    return v5;
  }

  v7 = *(void **)(v5 + 12);
  if ( v7 )
  {
    sk_pop_free(v7);
  }

  *(_DWORD *)(v5 + 12) = 0;
  return 1;
}
