// crypto/internal/bigmod.(*Nat).IsZero
unsigned int __gostk crypto_internal_bigmod__ptr_Nat_IsZero(crypto_internal_bigmod_Nat *x)
{
  int v1; // r10
  int v2; // r1
  uint_0 *array; // r1
  signed __int32 len; // r0
  signed __int32 v5; // r2
  unsigned int v6; // r3
  unsigned int v7; // [sp+Ch] [bp-14h]
  unsigned int zero; // [sp+10h] [bp-10h]
  int i; // [sp+14h] [bp-Ch]
  signed __int32 v10; // [sp+18h] [bp-8h]
  uint_0 *v11; // [sp+1Ch] [bp-4h]

  v2 = *(_DWORD *)(v1 + 8);
  array = x->limbs.array;
  v11 = x->limbs.array;
  len = x->limbs.len;
  v10 = len;
  v5 = 0;
  v6 = 1;
  while ( v5 < len )
  {
    i = v5;
    zero = v6;
    v7 = crypto_internal_bigmod_ctEq(array[v5], 0);
    v5 = i + 1;
    v6 = zero & v7;
    len = v10;
    array = v11;
  }

  return v6;
}
