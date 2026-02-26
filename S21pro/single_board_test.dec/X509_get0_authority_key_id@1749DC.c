int __fastcall X509_get0_authority_key_id(int a1)
{
  int result; // r0

  if ( X509_check_purpose(a1, -1, -1) != 1 )
  {
    return 0;
  }

  result = *(_DWORD *)(a1 + 148);
  if ( result )
  {
    return *(_DWORD *)result;
  }

  return result;
}
