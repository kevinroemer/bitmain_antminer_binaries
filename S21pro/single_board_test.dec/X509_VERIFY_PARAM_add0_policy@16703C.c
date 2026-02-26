int *__fastcall X509_VERIFY_PARAM_add0_policy(int a1, int a2)
{
  int *result; // r0
  int v4; // [sp+4h] [bp-4h]

  result = *(int **)(a1 + 32);
  if ( result )
  {
    return (int *)(OPENSSL_sk_push(result, a2) != 0);
  }

  v4 = a2;
  result = (int *)OPENSSL_sk_new_null();
  a2 = v4;
  *(_DWORD *)(a1 + 32) = result;
  if ( result )
  {
    return (int *)(OPENSSL_sk_push(result, a2) != 0);
  }

  return result;
}
