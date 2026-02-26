int __fastcall EVP_MD_CTX_md(int result)
{
  if ( result )
  {
    return *(_DWORD *)result;
  }

  return result;
}
