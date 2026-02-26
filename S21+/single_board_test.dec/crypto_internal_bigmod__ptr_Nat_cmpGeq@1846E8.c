// crypto/internal/bigmod.(*Nat).cmpGeq
unsigned int __gostk crypto_internal_bigmod__ptr_Nat_cmpGeq(
        crypto_internal_bigmod_Nat *x,
        crypto_internal_bigmod_Nat *y)
{
  int v2; // r10
  int v3; // r1
  signed __int32 len; // r1
  signed __int32 v5; // r3
  uint_0 v6; // r4
  uint_0 v7; // r5

  v3 = *(_DWORD *)(v2 + 8);
  len = x->limbs.len;
  if ( y->limbs.cap < (unsigned int)len )
  {
    runtime_panicSliceAcap();
  }

  v5 = 0;
  v6 = 0;
  while ( v5 < len )
  {
    v7 = y->limbs.array[v5] & ~x->limbs.array[v5]
       | (x->limbs.array[v5] - y->limbs.array[v5] - v6) & ~(x->limbs.array[v5] ^ y->limbs.array[v5]);
    ++v5;
    v6 = v7 >> 31;
  }

  return v6 ^ 1;
}
