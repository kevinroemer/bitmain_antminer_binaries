// crypto/internal/bigmod.(*Nat).ExpShortVarTime
crypto_internal_bigmod_Nat *__gostk crypto_internal_bigmod__ptr_Nat_ExpShortVarTime(
        crypto_internal_bigmod_Nat *out,
        crypto_internal_bigmod_Nat *x,
        uint e,
        crypto_internal_bigmod_Modulus *m)
{
  uint_0 **v4; // r8
  int v5; // r10
  int v6; // r1
  crypto_internal_bigmod_Nat *v7; // r3
  int cap; // r1
  uint_0 *v9; // r0
  crypto_internal_bigmod_Nat *v10; // r0
  signed __int32 v11; // r1
  crypto_internal_bigmod_Nat *v12; // r2
  uint_0 *v13; // r0
  signed __int32 v14; // r3
  uint v15; // r1
  int v16; // r4
  int v17; // r1
  int v18; // r0
  unsigned int v19; // r1
  uint v20; // r3
  signed __int32 v21; // r2
  internal_abi_Type *et; // [sp+4h] [bp-12Ch]
  internal_abi_Type *eta; // [sp+4h] [bp-12Ch]
  uint_0 *len; // [sp+8h] [bp-128h]
  int lena; // [sp+8h] [bp-128h]
  int i; // [sp+18h] [bp-118h]
  signed __int32 v27; // [sp+1Ch] [bp-114h]
  signed __int32 v28; // [sp+1Ch] [bp-114h]
  _BYTE v29[256]; // [sp+20h] [bp-110h] BYREF
  crypto_internal_bigmod_Nat *xR; // [sp+120h] [bp-10h]
  crypto_internal_bigmod_Nat a; // [sp+124h] [bp-Ch] BYREF

  v6 = *(_DWORD *)(v5 + 8);
  ((void (__fastcall *)(_DWORD, _BYTE *))loc_8EBD0)(0, v29);
  a.limbs.len = 0;
  a.limbs.cap = 64;
  a.limbs.array = (uint_0 *)v29;
  v7 = x;
  cap = x->limbs.len;
  if ( cap > 64 )
  {
    v27 = x->limbs.len;
    v9 = (uint_0 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint_0, cap, cap);
    a.limbs.len = v27;
    a.limbs.cap = v27;
    a.limbs.array = v9;
    v7 = x;
  }
  else
  {
    if ( a.limbs.cap < (unsigned int)cap )
    {
      runtime_panicSliceAcap();
    }

    a.limbs.len = x->limbs.len;
  }

  v7->limbs.len;
  if ( a.limbs.array != v7->limbs.array )
  {
    len = v7->limbs.array;
    runtime_memmove();
  }

  v10 = crypto_internal_bigmod__ptr_Nat_montgomeryMul(&a, &a, m->rr, m);
  xR = v10;
  v11 = v10->limbs.len;
  v28 = v11;
  v12 = out;
  if ( out->limbs.cap < v11 )
  {
    v13 = (uint_0 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint_0, v11, v11);
    v12 = out;
    out->limbs.len = v28;
    out->limbs.cap = v28;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v4 = v13;
      v4[1] = v12->limbs.array;
    }

    v12->limbs.array = v13;
    v10 = xR;
  }
  else
  {
    if ( out->limbs.len )
    {
      et = (internal_abi_Type *)out->limbs.array;
      runtime_memclrNoHeapPointers();
      v10 = xR;
      v11 = v28;
      v12 = out;
    }

    if ( v12->limbs.cap < (unsigned int)v11 )
    {
      v21 = v12->limbs.cap;
      runtime_panicSliceAcap();
    }

    v12->limbs.len = v11;
  }

  if ( v12->limbs.len <= v10->limbs.len )
  {
    v14 = v12->limbs.len;
  }

  if ( v12->limbs.array != v10->limbs.array )
  {
    eta = (internal_abi_Type *)v12->limbs.array;
    lena = (int)v10->limbs.array;
    runtime_memmove();
    v12 = out;
  }

  v15 = e;
  v16 = 0;
  while ( v15 )
  {
    ++v16;
    v15 >>= 1;
  }

  v17 = 33 - v16;
  while ( v17 < 32 )
  {
    i = v17;
    crypto_internal_bigmod__ptr_Nat_montgomeryMul(v12, v12, v12, m);
    v18 = i;
    v19 = 31 - i;
    if ( 31 - i < 0 )
    {
      runtime_panicshift();
    }

    v20 = e >> v19;
    if ( v19 >= 256 )
    {
      LOBYTE(v20) = 0;
    }

    if ( (v20 & 1) != 0 )
    {
      crypto_internal_bigmod__ptr_Nat_montgomeryMul(out, out, xR, m);
      v18 = i;
    }

    v17 = v18 + 1;
    v12 = out;
  }

  return crypto_internal_bigmod__ptr_Nat_montgomeryReduction(v12, m);
}
