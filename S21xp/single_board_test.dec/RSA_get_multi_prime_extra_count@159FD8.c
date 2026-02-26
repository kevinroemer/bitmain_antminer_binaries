int __fastcall RSA_get_multi_prime_extra_count(int a1, int a2, int a3)
{
  int v3; // r0

  v3 = OPENSSL_sk_num(*(_DWORD *)(a1 + 48), a2, a3);
  return v3 & ~(v3 >> 31);
}
