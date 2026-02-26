int __fastcall BN_get_rfc3526_prime_4096(int a1)
{
  return BN_bin2bn(&RFC3526_PRIME_4096_7549, 512, a1);
}
