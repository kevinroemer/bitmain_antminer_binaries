int __fastcall OPENSSL_sk_unshift(int *a1, int a2)
{
  return OPENSSL_sk_insert(a1, a2, 0);
}
