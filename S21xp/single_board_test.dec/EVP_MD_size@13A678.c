int __fastcall EVP_MD_size(int a1)
{
  if ( a1 )
  {
    return *(_DWORD *)(a1 + 8);
  }

  ERR_put_error(6, 162, 159, (int)"crypto/evp/evp_lib.c", 323);
  return -1;
}
