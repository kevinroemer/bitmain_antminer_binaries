int __fastcall BN_get_rfc3526_prime_3072(int a1)
{
  return BN_bin2bn(&RFC3526_PRIME_3072_7545, 384, a1);
}
