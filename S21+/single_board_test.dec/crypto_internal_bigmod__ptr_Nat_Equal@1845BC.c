// crypto/internal/bigmod.(*Nat).Equal
unsigned int __gostk crypto_internal_bigmod__ptr_Nat_Equal(
        crypto_internal_bigmod_Nat *x,
        crypto_internal_bigmod_Nat *y)
{
  int v2; // r10
  int v3; // r1
  signed __int32 len; // r1
  uint_0 *array; // r0
  uint_0 *v6; // r2
  signed __int32 v7; // r3
  unsigned int v8; // r4
  unsigned int v9; // [sp+Ch] [bp-18h]
  int i; // [sp+10h] [bp-14h]
  signed __int32 v11; // [sp+18h] [bp-Ch]
  uint_0 *v12; // [sp+1Ch] [bp-8h]
  uint_0 *v13; // [sp+20h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  len = x->limbs.len;
  if ( y->limbs.cap < (unsigned int)len )
  {
    runtime_panicSliceAcap();
  }

  v11 = x->limbs.len;
  array = x->limbs.array;
  v13 = x->limbs.array;
  v6 = y->limbs.array;
  v12 = y->limbs.array;
  v7 = 0;
  v8 = 1;
  while ( v7 < len )
  {
    i = v7;
    v9 = crypto_internal_bigmod_ctEq(array[v7], v6[v7]);
    v7 = i + 1;
    v8 &= v9;
    array = v13;
    len = v11;
    v6 = v12;
  }

  return v8;
}
