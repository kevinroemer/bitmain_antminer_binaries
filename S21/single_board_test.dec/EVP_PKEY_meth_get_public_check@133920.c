int __fastcall EVP_PKEY_meth_get_public_check(int result, _DWORD *a2)
{
  if ( a2 )
  {
    *a2 = *(_DWORD *)(result + 120);
  }

  return result;
}
