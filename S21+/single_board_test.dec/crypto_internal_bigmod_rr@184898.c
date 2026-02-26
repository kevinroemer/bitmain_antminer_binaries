// crypto/internal/bigmod.rr
crypto_internal_bigmod_Nat *__gostk crypto_internal_bigmod_rr(crypto_internal_bigmod_Modulus *m)
{
  uint_0 **v1; // r8
  int v2; // r10
  int v3; // r1
  crypto_internal_bigmod_Nat *p_crypto_internal_bigmod_Nat; // r0
  uint_0 *v5; // r3
  crypto_internal_bigmod_Modulus *v6; // r3
  int len; // r1
  signed __int32 v8; // r4
  signed __int32 v9; // r2
  uint_0 *v10; // r3
  unsigned __int32 v11; // r1
  unsigned int v12; // r4
  int j; // r4
  unsigned int v14; // r5
  uint v15; // r1
  int v16; // r0
  uint v17; // r2
  internal_abi_Type *et; // [sp+4h] [bp-3Ch]
  interface__0 eta; // [sp+4h] [bp-3Ch]
  crypto_internal_bigmod_Modulus *v20; // [sp+10h] [bp-30h]
  signed __int32 v21; // [sp+18h] [bp-28h]
  uint logR; // [sp+1Ch] [bp-24h]
  uint k; // [sp+20h] [bp-20h]
  int i; // [sp+24h] [bp-1Ch]
  unsigned int v25; // [sp+30h] [bp-10h]
  signed __int32 v26; // [sp+34h] [bp-Ch]
  crypto_internal_bigmod_Nat *rr; // [sp+38h] [bp-8h]
  uint_0 *v28; // [sp+3Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v28 = (uint_0 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint_0, 0, 64);
  p_crypto_internal_bigmod_Nat = (crypto_internal_bigmod_Nat *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_internal_bigmod_Nat);
  p_crypto_internal_bigmod_Nat->limbs.cap = 64;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    v5 = v28;
    *v1 = v28;
  }
  else
  {
    v5 = v28;
  }

  p_crypto_internal_bigmod_Nat->limbs.array = v5;
  v6 = m;
  len = m->nat->limbs.len;
  v8 = p_crypto_internal_bigmod_Nat->limbs.len;
  if ( v8 > len )
  {
    eta._type = (internal_abi_Type *)&RTYPE_string;
    eta.data = (void *)&stru_376150;
    runtime_gopanic(eta);
  }

  rr = p_crypto_internal_bigmod_Nat;
  v21 = m->nat->limbs.len;
  if ( len > 64 )
  {
    v20 = (crypto_internal_bigmod_Modulus *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint_0, len, len);
    p_crypto_internal_bigmod_Nat = rr;
    v9 = v21;
    rr->limbs.len;
    v10 = (uint_0 *)v20;
    if ( (crypto_internal_bigmod_Modulus *)rr->limbs.array != v20 )
    {
      runtime_memmove();
      p_crypto_internal_bigmod_Nat = rr;
      v9 = v21;
      v10 = (uint_0 *)v20;
    }

    p_crypto_internal_bigmod_Nat->limbs.len = v9;
    p_crypto_internal_bigmod_Nat->limbs.cap = v9;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v1 = v10;
      v1[1] = p_crypto_internal_bigmod_Nat->limbs.array;
    }

    p_crypto_internal_bigmod_Nat->limbs.array = v10;
    v6 = m;
  }
  else
  {
    if ( len != v8 )
    {
      et = (internal_abi_Type *)((char *)p_crypto_internal_bigmod_Nat->limbs.array + (((v8 - 64) >> 31) & (4 * v8)));
      runtime_memclrNoHeapPointers();
      p_crypto_internal_bigmod_Nat = rr;
      len = v21;
      v6 = m;
    }

    if ( p_crypto_internal_bigmod_Nat->limbs.cap < (unsigned int)len )
    {
      runtime_panicSliceAcap();
    }

    p_crypto_internal_bigmod_Nat->limbs.len = len;
  }

  v11 = p_crypto_internal_bigmod_Nat->limbs.len;
  v12 = 32 * v6->nat->limbs.len - v6->leading - 1;
  if ( v11 <= v11 - 1 )
  {
    runtime_panicIndexU();
  }

  v26 = p_crypto_internal_bigmod_Nat->limbs.len;
  p_crypto_internal_bigmod_Nat->limbs.array[v11 - 1] = 1 << (v12 & 0x1F);
  while ( v12 < 32 * v11 )
  {
    crypto_internal_bigmod__ptr_Nat_Add(p_crypto_internal_bigmod_Nat, p_crypto_internal_bigmod_Nat, v6);
    ++v12;
    p_crypto_internal_bigmod_Nat = rr;
    v11 = v26;
    v6 = m;
  }

  for ( j = 32; ; --j )
  {
    if ( j < 0 )
    {
      runtime_panicshift();
    }

    v14 = (32 * v11) >> j;
    if ( (unsigned int)j >= 256 )
    {
      v14 = 0;
    }

    if ( v14 > v11 >> 2 )
    {
      break;
    }
  }

  logR = 32 * v11;
  i = j;
  v25 = v14;
  v15 = 0;
  while ( v15 < v14 )
  {
    k = v15;
    crypto_internal_bigmod__ptr_Nat_Add(p_crypto_internal_bigmod_Nat, p_crypto_internal_bigmod_Nat, v6);
    v15 = k + 1;
    p_crypto_internal_bigmod_Nat = rr;
    v6 = m;
    j = i;
    v14 = v25;
  }

  while ( j > 0 )
  {
    crypto_internal_bigmod__ptr_Nat_montgomeryMul(
      p_crypto_internal_bigmod_Nat,
      p_crypto_internal_bigmod_Nat,
      p_crypto_internal_bigmod_Nat,
      v6);
    v16 = j - 1;
    v17 = logR >> (j - 1);
    if ( (unsigned int)(j - 1) >= 256 )
    {
      LOBYTE(v17) = 0;
    }

    if ( (v17 & 1) != 0 )
    {
      crypto_internal_bigmod__ptr_Nat_Add(rr, rr, m);
      v16 = j - 1;
    }

    v6 = m;
    j = v16;
    p_crypto_internal_bigmod_Nat = rr;
  }

  return p_crypto_internal_bigmod_Nat;
}
