int __fastcall tls13_save_handshake_digest_for_pha(_DWORD *a1)
{
  int v1; // r4
  int v4; // r0
  int v5; // r0

  if ( !a1[386] )
  {
    v4 = ssl3_digest_cached_records(a1, 1);
    v1 = v4;
    if ( !v4 )
    {
      return v1;
    }

    v5 = EVP_MD_CTX_new(v4);
    v1 = v5;
    a1[386] = v5;
    if ( !v5 )
    {
      ossl_statem_fatal(a1, 80, 618, 68, (int)"ssl/statem/statem_lib.c", 2405);
      return v1;
    }

    v1 = EVP_MD_CTX_copy_ex(v5, *(_DWORD *)(a1[31] + 216));
    if ( !v1 )
    {
      ossl_statem_fatal(a1, 80, 618, 68, (int)"ssl/statem/statem_lib.c", 2412);
      EVP_MD_CTX_free(a1[386]);
      a1[386] = 0;
      return v1;
    }
  }

  return 1;
}
