// crypto/internal/bigmod.(*Nat).Mul
crypto_internal_bigmod_Nat *__gostk crypto_internal_bigmod__ptr_Nat_Mul(
        crypto_internal_bigmod_Nat *x,
        crypto_internal_bigmod_Nat *y,
        crypto_internal_bigmod_Modulus *m)
{
  int v3; // r10
  int v4; // r1
  crypto_internal_bigmod_Nat *v5; // r3
  int cap; // r1
  uint_0 *v7; // r0
  uint_0 *len; // [sp+8h] [bp-120h]
  crypto_internal_bigmod_Nat *v9; // [sp+14h] [bp-114h]
  signed __int32 v10; // [sp+18h] [bp-110h]
  _BYTE v11[256]; // [sp+1Ch] [bp-10Ch] BYREF
  crypto_internal_bigmod_Nat a; // [sp+11Ch] [bp-Ch] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  ((void (__fastcall *)(_DWORD, _BYTE *))loc_8EBD0)(0, v11);
  a.limbs.len = 0;
  a.limbs.cap = 64;
  a.limbs.array = (uint_0 *)v11;
  v5 = x;
  cap = x->limbs.len;
  if ( cap > 64 )
  {
    v10 = x->limbs.len;
    v7 = (uint_0 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint_0, cap, cap);
    a.limbs.len = v10;
    a.limbs.cap = v10;
    a.limbs.array = v7;
    v5 = x;
  }
  else
  {
    if ( a.limbs.cap < (unsigned int)cap )
    {
      runtime_panicSliceAcap();
    }

    a.limbs.len = x->limbs.len;
  }

  v5->limbs.len;
  if ( v5->limbs.array != a.limbs.array )
  {
    len = v5->limbs.array;
    runtime_memmove();
  }

  v9 = crypto_internal_bigmod__ptr_Nat_montgomeryMul(&a, &a, m->rr, m);
  return crypto_internal_bigmod__ptr_Nat_montgomeryMul(x, v9, y, m);
}
