bool __fastcall X25519(unsigned __int8 *a1, int *a2, unsigned int *a3)
{
  x25519_scalar_mult_generic(a1, a2, a3);
  return CRYPTO_memcmp(kZeros_12885, a1, 32) != 0;
}
