void *__fastcall SSL_CTX_set_client_CA_list(int a1, int a2)
{
  void *result; // r0

  result = *(void **)(a1 + 160);
  if ( result )
  {
    result = (void *)sk_pop_free(result);
  }

  *(_DWORD *)(a1 + 160) = a2;
  return result;
}
