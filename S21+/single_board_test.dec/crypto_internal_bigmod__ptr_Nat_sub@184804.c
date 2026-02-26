// crypto/internal/bigmod.(*Nat).sub
uint __gostk crypto_internal_bigmod__ptr_Nat_sub(crypto_internal_bigmod_Nat *x, crypto_internal_bigmod_Nat *y)
{
  int v2; // r10
  int v3; // r1
  signed __int32 len; // r1
  uint_0 *array; // r0
  uint_0 *v6; // r2
  signed __int32 v7; // r3
  uint v8; // r4
  uint_0 v9; // r5
  uint_0 v10; // r6
  uint v11; // r7

  v3 = *(_DWORD *)(v2 + 8);
  len = x->limbs.len;
  if ( y->limbs.cap < (unsigned int)len )
  {
    runtime_panicSliceAcap();
  }

  array = x->limbs.array;
  v6 = y->limbs.array;
  v7 = 0;
  v8 = 0;
  while ( v7 < len )
  {
    v9 = array[v7];
    v10 = v6[v7];
    v11 = v9 - v10 - v8;
    array[v7] = v11;
    v8 = (v10 & ~v9 | v11 & ~(v9 ^ v10)) >> 31;
    ++v7;
  }

  return v8;
}
