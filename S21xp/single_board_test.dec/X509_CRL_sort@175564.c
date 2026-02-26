int __fastcall X509_CRL_sort(int a1)
{
  signed int v2; // r4

  v2 = 0;
  OPENSSL_sk_sort(*(_DWORD *)(a1 + 24));
  while ( v2 < OPENSSL_sk_num(*(_DWORD *)(a1 + 24)) )
  {
    *(_DWORD *)(OPENSSL_sk_value(*(_DWORD **)(a1 + 24), v2) + 32) = v2;
    ++v2;
  }

  *(_DWORD *)(a1 + 40) = 1;
  return 1;
}
