_DWORD *__fastcall pkey_ec_paramgen(int a1, _DWORD *a2)
{
  int *v2; // r5
  _DWORD *result; // r0
  int v5; // r4

  v2 = *(int **)(a1 + 20);
  if ( *v2 )
  {
    result = (_DWORD *)EC_KEY_new();
    v5 = (int)result;
    if ( result )
    {
      if ( !EC_KEY_set_group(result, *v2) || (result = (_DWORD *)EVP_PKEY_assign(a2, 408, v5)) == nullptr )
      {
        EC_KEY_free(v5);
        return nullptr;
      }
    }
  }
  else
  {
    ERR_put_error(16, 219, 139, (int)"crypto/ec/ec_pmeth.c", 401);
    return nullptr;
  }

  return result;
}
