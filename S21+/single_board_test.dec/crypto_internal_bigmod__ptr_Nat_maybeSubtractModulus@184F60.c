// crypto/internal/bigmod.(*Nat).maybeSubtractModulus
void __gostk crypto_internal_bigmod__ptr_Nat_maybeSubtractModulus(
        crypto_internal_bigmod_Nat *x,
        unsigned int always,
        crypto_internal_bigmod_Modulus *m)
{
  int v3; // r10
  int v4; // r1
  crypto_internal_bigmod_Nat *v5; // r3
  int v6; // r1
  uint_0 *v7; // r0
  signed __int32 v8; // r2
  uint_0 *array; // r1
  uint_0 *v10; // r3
  signed __int32 i; // r4
  signed __int32 v12; // r1
  uint_0 *len; // [sp+8h] [bp-11Ch]
  uint cap; // [sp+Ch] [bp-118h]
  signed __int32 v15; // [sp+14h] [bp-110h]
  _BYTE v16[256]; // [sp+18h] [bp-10Ch] BYREF
  crypto_internal_bigmod_Nat v17; // [sp+118h] [bp-Ch] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  ((void (__fastcall *)(_DWORD, _BYTE *))loc_8EBD0)(0, v16);
  v17.limbs.len = 0;
  v17.limbs.cap = 64;
  v17.limbs.array = (uint_0 *)v16;
  v5 = x;
  v6 = x->limbs.len;
  if ( v6 > 64 )
  {
    v15 = x->limbs.len;
    v7 = (uint_0 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint_0, v6, v6);
    v17.limbs.len = v15;
    v17.limbs.cap = v15;
    v17.limbs.array = v7;
    v5 = x;
  }
  else
  {
    if ( v17.limbs.cap < (unsigned int)v6 )
    {
      runtime_panicSliceAcap();
    }

    v17.limbs.len = x->limbs.len;
  }

  v5->limbs.len;
  if ( v17.limbs.array != v5->limbs.array )
  {
    len = v5->limbs.array;
    runtime_memmove();
  }

  cap = crypto_internal_bigmod__ptr_Nat_sub(&v17, m->nat);
  v8 = x->limbs.len;
  if ( v17.limbs.cap < (unsigned int)v8 )
  {
    v12 = x->limbs.len;
    runtime_panicSliceAcap();
  }

  array = x->limbs.array;
  v10 = v17.limbs.array;
  for ( i = 0; i < v8; ++i )
  {
    array[i] ^= -(cap ^ 1 | always) & (array[i] ^ v10[i]);
  }
}
