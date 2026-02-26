int __fastcall EVP_PKEY_meth_get_derive(int result, _DWORD *a2, _DWORD *a3)
{
  if ( a2 )
  {
    *a2 = *(_DWORD *)(result + 92);
  }

  if ( a3 )
  {
    *a3 = *(_DWORD *)(result + 96);
  }

  return result;
}
