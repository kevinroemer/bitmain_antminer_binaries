int *__fastcall X509_STORE_CTX_get1_chain(int a1)
{
  int *result; // r0

  result = *(int **)(a1 + 80);
  if ( result )
  {
    return (int *)X509_chain_up_ref(result);
  }

  return result;
}
