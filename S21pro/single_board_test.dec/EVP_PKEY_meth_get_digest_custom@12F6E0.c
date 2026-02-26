int __fastcall EVP_PKEY_meth_get_digest_custom(int result, _DWORD *a2)
{
  if ( a2 )
  {
    *a2 = *(_DWORD *)(result + 128);
  }

  return result;
}
