int __fastcall ssl_cert_add1_chain_cert(int *a1, int a2)
{
  int v3; // r4
  int v4; // r0

  v3 = *a1;
  if ( !*a1 )
  {
    return 0;
  }

  v4 = *(_DWORD *)(v3 + 12);
  if ( !v4 )
  {
    v4 = sk_new_null(0);
    *(_DWORD *)(v3 + 12) = v4;
    if ( !v4 )
    {
      return 0;
    }
  }

  if ( !sk_push(v4, a2) )
  {
    return 0;
  }

  CRYPTO_add_lock(a2 + 16, 1, 3, "ssl_cert.c", 578);
  return 1;
}
