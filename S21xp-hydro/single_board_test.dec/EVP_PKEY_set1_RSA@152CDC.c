int __fastcall EVP_PKEY_set1_RSA(_DWORD *a1, int a2)
{
  int result; // r0

  result = pkey_set_type(a1, 6, nullptr);
  if ( result )
  {
    a1[5] = a2;
    result = a2;
    if ( a2 )
    {
      RSA_up_ref(a2);
      return 1;
    }
  }

  return result;
}
