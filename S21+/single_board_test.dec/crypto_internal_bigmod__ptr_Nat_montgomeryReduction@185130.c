// crypto/internal/bigmod.(*Nat).montgomeryReduction
crypto_internal_bigmod_Nat *__gostk crypto_internal_bigmod__ptr_Nat_montgomeryReduction(
        crypto_internal_bigmod_Nat *x,
        crypto_internal_bigmod_Modulus *m)
{
  int v2; // r10
  int v3; // r1
  crypto_internal_bigmod_Modulus *v4; // r4
  int len; // r5
  signed __int32 v6; // r1
  uint_0 *v7; // r2
  interface__0 et; // [sp+4h] [bp-128h]
  crypto_internal_bigmod_Modulus *v9; // [sp+10h] [bp-11Ch]
  signed __int32 v10; // [sp+18h] [bp-114h]
  _BYTE v11[256]; // [sp+1Ch] [bp-110h] BYREF
  crypto_internal_bigmod_Modulus *v12; // [sp+11Ch] [bp-10h]
  crypto_internal_bigmod_Nat b; // [sp+120h] [bp-Ch] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, _BYTE *))loc_8EBD0)(0, v11);
  b.limbs.len = 0;
  b.limbs.cap = 64;
  b.limbs.array = (uint_0 *)v11;
  v4 = m;
  len = m->nat->limbs.len;
  if ( len < 0 )
  {
    et._type = (internal_abi_Type *)&RTYPE_string;
    et.data = (void *)&stru_376150;
    runtime_gopanic(et);
  }

  v10 = m->nat->limbs.len;
  if ( len > 64 )
  {
    v9 = (crypto_internal_bigmod_Modulus *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint_0, len, len);
    v6 = v10;
    v7 = (uint_0 *)v9;
    if ( (crypto_internal_bigmod_Modulus *)b.limbs.array != v9 )
    {
      v12 = v9;
      runtime_memmove();
      v6 = v10;
      v7 = (uint_0 *)v12;
    }

    b.limbs.len = v6;
    b.limbs.cap = v6;
    b.limbs.array = v7;
    v4 = m;
  }
  else
  {
    if ( len )
    {
      runtime_memclrNoHeapPointers();
      v4 = m;
      len = v10;
    }

    if ( b.limbs.cap < (unsigned int)len )
    {
      runtime_panicSliceAcap();
    }

    b.limbs.len = len;
  }

  if ( !b.limbs.len )
  {
    runtime_panicIndex();
  }

  *b.limbs.array = 1;
  return crypto_internal_bigmod__ptr_Nat_montgomeryMul(x, x, &b, v4);
}
