int __fastcall EVP_PKEY_save_parameters(_DWORD *a1, int a2)
{
  int result; // r0

  if ( *a1 != 116 && *a1 != 408 )
  {
    return 0;
  }

  result = a1[6];
  if ( a2 >= 0 )
  {
    a1[6] = a2;
  }

  return result;
}
