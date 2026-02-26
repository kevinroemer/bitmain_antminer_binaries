int *__fastcall X509_VERIFY_PARAM_add0_policy(int a1, int a2)
{
  int *result; // r0
  int v4; // [sp+4h] [bp-4h]

  result = *(int **)(a1 + 28);
  if ( result )
  {
    return (int *)(sk_push(result, a2) != nullptr);
  }

  v4 = a2;
  result = sk_new_null();
  a2 = v4;
  *(_DWORD *)(a1 + 28) = result;
  if ( result )
  {
    return (int *)(sk_push(result, a2) != nullptr);
  }

  return result;
}
