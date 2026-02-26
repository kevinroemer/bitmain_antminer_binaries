int __fastcall tls1_set_peer_legacy_sigalg(int a1, int a2)
{
  char **legacy_sigalg; // r3
  unsigned int v5; // [sp+4h] [bp-4h] BYREF

  if ( !ssl_cert_lookup_by_pkey(a2, &v5) )
  {
    return 0;
  }

  legacy_sigalg = tls1_get_legacy_sigalg(a1, v5);
  if ( !legacy_sigalg )
  {
    return 0;
  }

  *(_DWORD *)(*(_DWORD *)(a1 + 124) + 632) = legacy_sigalg;
  return 1;
}
