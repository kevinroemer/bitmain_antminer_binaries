int __fastcall X509_CRL_match(int a1, int a2)
{
  return j_memcmp((const void *)(a1 + 44), (const void *)(a2 + 44), 20u);
}
