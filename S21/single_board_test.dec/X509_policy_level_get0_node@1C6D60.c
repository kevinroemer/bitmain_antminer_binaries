int __fastcall X509_policy_level_get0_node(int a1, unsigned int a2)
{
  int v2; // r3

  if ( !a1 )
  {
    return 0;
  }

  v2 = *(_DWORD *)(a1 + 8);
  if ( !v2 )
  {
    return OPENSSL_sk_value(*(_DWORD **)(a1 + 4), a2);
  }

  if ( a2 )
  {
    return OPENSSL_sk_value(*(_DWORD **)(a1 + 4), --a2);
  }

  return v2;
}
