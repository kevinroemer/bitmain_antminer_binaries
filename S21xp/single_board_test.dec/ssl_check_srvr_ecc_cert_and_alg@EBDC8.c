int __fastcall ssl_check_srvr_ecc_cert_and_alg(int a1, int a2)
{
  if ( (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a2 + 124) + 528) + 20) & 8) == 0 )
  {
    return 1;
  }

  if ( (X509_get_key_usage() & 0x80) != 0 )
  {
    return 1;
  }

  ERR_put_error(20, 279, 318, "ssl/ssl_lib.c", 3489);
  return 0;
}
