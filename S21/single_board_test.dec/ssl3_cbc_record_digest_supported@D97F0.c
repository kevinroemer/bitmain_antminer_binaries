int __fastcall ssl3_cbc_record_digest_supported(int a1)
{
  int v1; // r0
  int v2; // r0

  v1 = EVP_MD_CTX_md(a1);
  v2 = EVP_MD_type(v1);
  if ( v2 != 64 )
  {
    if ( v2 > 64 )
    {
      if ( (unsigned int)(v2 - 672) > 3 )
      {
        return 0;
      }
    }

    else if ( v2 != 4 )
    {
      return 0;
    }
  }

  return 1;
}
