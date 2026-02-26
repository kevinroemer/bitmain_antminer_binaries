int __fastcall tls_construct_ctos_cookie(int a1, int a2)
{
  int v5; // r4

  if ( !*(_DWORD *)(a1 + 1464) )
  {
    return 2;
  }

  if ( WPACKET_put_bytes__(a2, a2, 44, 0, 2)
    && WPACKET_start_sub_packet_len__(a2, 2)
    && WPACKET_sub_memcpy__(a2, *(_DWORD *)(a1 + 1460), *(_DWORD *)(a1 + 1464), 2)
    && WPACKET_close(a2) )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    ossl_statem_fatal(a1, 80, 535, 68, "ssl/statem/extensions_clnt.c", 734);
  }

  CRYPTO_free(*(_DWORD *)(a1 + 1460), "ssl/statem/extensions_clnt.c", 740);
  *(_DWORD *)(a1 + 1460) = 0;
  *(_DWORD *)(a1 + 1464) = 0;
  return v5;
}
