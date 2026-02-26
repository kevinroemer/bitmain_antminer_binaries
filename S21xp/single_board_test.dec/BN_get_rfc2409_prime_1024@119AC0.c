int __fastcall BN_get_rfc2409_prime_1024(int a1)
{
  return BN_bin2bn(&RFC2409_PRIME_1024_7533, 128, a1);
}
