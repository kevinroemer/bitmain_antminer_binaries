int __fastcall EVP_PKEY_assign(_DWORD *a1, int a2, int a3)
{
  int result; // r0

  if ( !a1 )
  {
    return 0;
  }

  if ( !EVP_PKEY_set_type(a1, a2) )
  {
    return 0;
  }

  result = a3;
  a1[6] = a3;
  if ( a3 )
  {
    return 1;
  }

  return result;
}
