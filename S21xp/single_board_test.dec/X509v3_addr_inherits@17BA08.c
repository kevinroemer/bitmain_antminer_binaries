int __fastcall X509v3_addr_inherits(_DWORD *a1)
{
  int v2; // r4
  bool v3; // cc
  unsigned int v4; // r1

  if ( !a1 )
  {
    return 0;
  }

  v2 = 0;
  do
  {
    v3 = v2 < OPENSSL_sk_num((int)a1);
    v4 = v2++;
    if ( !v3 )
    {
      return 0;
    }
  }
  while ( **(_DWORD **)(OPENSSL_sk_value(a1, v4) + 4) );

  return 1;
}
