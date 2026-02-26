// crypto/internal/bigmod.ctEq
unsigned int __gostk crypto_internal_bigmod_ctEq(uint x, uint y)
{
  return (((x - y) & ~(y ^ x) | y & ~x) & 2147483648) == 0 && (((y - x) & ~(y ^ x) | x & ~y) & 2147483648) == 0;
}
