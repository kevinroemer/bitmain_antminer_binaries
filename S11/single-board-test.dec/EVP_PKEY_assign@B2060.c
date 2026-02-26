int __fastcall EVP_PKEY_assign(_DWORD *a1, int a2, int a3)
{
  int result; // r0

  result = pkey_set_type(a1, a2, nullptr);
  if ( result )
  {
    result = a3;
    a1[5] = a3;
    if ( a3 )
    {
      return 1;
    }
  }

  return result;
}
