int *__fastcall X509_VERIFY_PARAM_add0_table(int a1)
{
  int v2; // r1
  int *result; // r0
  int v4; // r0

  if ( param_table )
  {
    v2 = OPENSSL_sk_find(param_table, a1);
    result = (int *)param_table;
    if ( v2 >= 0 )
    {
      v4 = OPENSSL_sk_delete((int *)param_table, v2);
      X509_VERIFY_PARAM_free(v4);
      result = (int *)param_table;
    }

    return (int *)(OPENSSL_sk_push(result, a1) != 0);
  }

  result = (int *)OPENSSL_sk_new(param_cmp);
  param_table = (int)result;
  if ( result )
  {
    return (int *)(OPENSSL_sk_push(result, a1) != 0);
  }

  return result;
}
