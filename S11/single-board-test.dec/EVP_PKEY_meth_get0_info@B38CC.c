_DWORD *__fastcall EVP_PKEY_meth_get0_info(_DWORD *result, _DWORD *a2, _DWORD *a3)
{
  if ( result )
  {
    *result = *a3;
  }

  if ( a2 )
  {
    *a2 = a3[1];
  }

  return result;
}
