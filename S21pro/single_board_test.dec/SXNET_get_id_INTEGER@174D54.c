int __fastcall SXNET_get_id_INTEGER(int a1, int a2)
{
  int v4; // r4
  _DWORD *v5; // r6
  bool v6; // cc
  unsigned int v7; // r1

  v4 = 0;
  do
  {
    v6 = v4 < OPENSSL_sk_num(*(_DWORD *)(a1 + 4));
    v7 = v4++;
    if ( !v6 )
    {
      return 0;
    }

    v5 = (_DWORD *)OPENSSL_sk_value(*(_DWORD **)(a1 + 4), v7);
  }
  while ( ASN1_INTEGER_cmp(*v5, a2) );

  return v5[1];
}
