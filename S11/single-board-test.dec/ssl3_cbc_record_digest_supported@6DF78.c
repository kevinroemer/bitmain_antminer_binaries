int __fastcall ssl3_cbc_record_digest_supported(int a1)
{
  int v1; // r0
  int v2; // r1
  int v3; // r0

  v1 = EVP_MD_CTX_md(a1);
  v3 = EVP_MD_type(v1, v2);
  if ( v3 != 64 )
  {
    if ( v3 > 64 )
    {
      if ( (unsigned int)(v3 - 672) > 3 )
      {
        return 0;
      }
    }

    else if ( v3 != 4 )
    {
      return 0;
    }
  }

  return 1;
}
