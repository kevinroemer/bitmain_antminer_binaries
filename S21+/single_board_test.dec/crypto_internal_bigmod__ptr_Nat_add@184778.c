// crypto/internal/bigmod.(*Nat).add
uint __gostk crypto_internal_bigmod__ptr_Nat_add(crypto_internal_bigmod_Nat *x, crypto_internal_bigmod_Nat *y)
{
  int v2; // r10
  int v3; // r1
  signed __int32 len; // r1
  uint_0 *array; // r0
  uint_0 *v6; // r2
  signed __int32 v7; // r3
  uint v8; // r4
  unsigned int v9; // r6
  int v10; // kr04_4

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
    v9 = (array[v7] + (unsigned __int64)v6[v7]) >> 32;
    v10 = array[v7] + v6[v7];
    array[v7] = v8 + v10;
    v8 = (__PAIR64__(v9, v8) + (unsigned int)v10) >> 32;
    ++v7;
  }

  return v8;
}
