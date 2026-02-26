int __fastcall tls_post_process_client_key_exchange(_DWORD *a1)
{
  if ( a1[22] || !*(_DWORD *)(a1[285] + 412) )
  {
    if ( ssl3_digest_cached_records(a1, 0) )
    {
      return 2;
    }

    return 0;
  }

  if ( *(_DWORD *)(a1[31] + 212) )
  {
    if ( ssl3_digest_cached_records(a1, 1) )
    {
      return 2;
    }

    return 0;
  }

  ossl_statem_fatal(a1, 80, 384, 68, (int)"ssl/statem/statem_srvr.c", 3575);
  return 0;
}
