int __fastcall BN_get_rfc3526_prime_2048(int a1)
{
  return BN_bin2bn(&RFC3526_PRIME_2048_7541, 256, a1);
}
