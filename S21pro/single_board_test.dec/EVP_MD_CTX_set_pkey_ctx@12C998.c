int __fastcall EVP_MD_CTX_set_pkey_ctx(int a1, int a2)
{
  int v4; // r0

  if ( EVP_MD_CTX_test_flags(a1, 1024) )
  {
    *(_DWORD *)(a1 + 16) = a2;
    v4 = a1;
    if ( a2 )
    {
      return EVP_MD_CTX_set_flags(v4, 1024);
    }
  }
  else
  {
    EVP_PKEY_CTX_free(*(_DWORD *)(a1 + 16));
    *(_DWORD *)(a1 + 16) = a2;
    v4 = a1;
    if ( a2 )
    {
      return EVP_MD_CTX_set_flags(v4, 1024);
    }
  }

  return EVP_MD_CTX_clear_flags(v4, 1024);
}
