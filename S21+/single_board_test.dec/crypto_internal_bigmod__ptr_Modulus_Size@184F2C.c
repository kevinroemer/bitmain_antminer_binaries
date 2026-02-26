// crypto/internal/bigmod.(*Modulus).Size
int __gostk crypto_internal_bigmod__ptr_Modulus_Size(crypto_internal_bigmod_Modulus *m)
{
  signed __int32 v1; // r0

  v1 = 32 * m->nat->limbs.len - m->leading;
  return (int)(v1 + ((unsigned int)((v1 + 7) >> 31) >> 29) + 7) >> 3;
}
