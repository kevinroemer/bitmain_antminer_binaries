int __fastcall tls13_restore_handshake_digest_for_pha(_DWORD *a1)
{
  if ( a1[386] )
  {
    if ( EVP_MD_CTX_copy_ex(*(_DWORD *)(a1[31] + 216), a1[386]) )
    {
      return 1;
    }
    else
    {
      ossl_statem_fatal(a1, 80, 617, 68, (int)"ssl/statem/statem_lib.c", 2437);
      return 0;
    }
  }
  else
  {
    ossl_statem_fatal(a1, 80, 617, 68, (int)"ssl/statem/statem_lib.c", 2430);
    return 0;
  }
}
