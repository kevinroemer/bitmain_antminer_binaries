// crypto/internal/bigmod.NewModulusFromBig
retval_184BD8 __gostk crypto_internal_bigmod_NewModulusFromBig(math_big_Int *n)
{
  crypto_internal_bigmod_Nat **v1; // r8
  int v2; // r10
  int v3; // r1
  crypto_internal_bigmod_Nat *p_crypto_internal_bigmod_Nat; // r0
  uint_0 *v5; // r3
  int cap; // r1
  math_big_Word *array; // r3
  uint_0 *v8; // r0
  crypto_internal_bigmod_Nat *v9; // r2
  signed __int32 i; // r2
  crypto_internal_bigmod_Modulus *v11; // r2
  unsigned __int32 v12; // r1
  uint_0 v13; // r3
  int v14; // r1
  uint_0 v15; // r0
  uint_0 v16; // r1
  int j; // r3
  crypto_internal_bigmod_Nat *v18; // r1
  crypto_internal_bigmod_Modulus *v19; // r0
  internal_abi_Type *typ; // [sp+4h] [bp-24h]
  _DWORD *len; // [sp+8h] [bp-20h]
  _DWORD *lena; // [sp+8h] [bp-20h]
  int v23; // [sp+14h] [bp-14h]
  math_big_Word *v24; // [sp+18h] [bp-10h]
  crypto_internal_bigmod_Nat *v25; // [sp+1Ch] [bp-Ch]
  crypto_internal_bigmod_Modulus *m; // [sp+20h] [bp-8h]
  uint_0 *v27; // [sp+24h] [bp-4h]
  retval_184BD8 result; // [sp+30h] [bp+8h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( n->abs.len )
  {
    if ( (*n->abs.array & 1) != 0 )
    {
      m = (crypto_internal_bigmod_Modulus *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_internal_bigmod_Modulus);
      v27 = (uint_0 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint_0, 0, 64);
      p_crypto_internal_bigmod_Nat = (crypto_internal_bigmod_Nat *)runtime_newobject((internal_abi_Type *)&RTYPE_crypto_internal_bigmod_Nat);
      p_crypto_internal_bigmod_Nat->limbs.cap = 64;
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier1();
        v5 = v27;
        *v1 = (crypto_internal_bigmod_Nat *)v27;
      }
      else
      {
        v5 = v27;
      }

      v25 = p_crypto_internal_bigmod_Nat;
      p_crypto_internal_bigmod_Nat->limbs.array = v5;
      cap = n->abs.len;
      v23 = cap;
      array = n->abs.array;
      v24 = array;
      if ( cap > 64 )
      {
        v8 = (uint_0 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint_0, cap, cap);
        cap = v23;
        v9 = v25;
        v25->limbs.len = v23;
        v25->limbs.cap = v23;
        if ( *(_DWORD *)&runtime_writeBarrier.enabled )
        {
          runtime_gcWriteBarrier2();
          *v1 = (crypto_internal_bigmod_Nat *)v8;
          v1[1] = (crypto_internal_bigmod_Nat *)v9->limbs.array;
        }

        v9->limbs.array = v8;
        p_crypto_internal_bigmod_Nat = v9;
        array = v24;
      }
      else
      {
        if ( p_crypto_internal_bigmod_Nat->limbs.len )
        {
          typ = (internal_abi_Type *)p_crypto_internal_bigmod_Nat->limbs.array;
          runtime_memclrNoHeapPointers();
          p_crypto_internal_bigmod_Nat = v25;
          cap = v23;
          array = v24;
        }

        if ( p_crypto_internal_bigmod_Nat->limbs.cap < (unsigned int)cap )
        {
          runtime_panicSliceAcap();
        }

        p_crypto_internal_bigmod_Nat->limbs.len = cap;
      }

      for ( i = 0; i < cap; ++i )
      {
        if ( (unsigned int)i >= p_crypto_internal_bigmod_Nat->limbs.len )
        {
          runtime_panicIndex();
        }

        p_crypto_internal_bigmod_Nat->limbs.array[i] = array[i];
      }

      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = p_crypto_internal_bigmod_Nat;
        v11 = m;
        v1[1] = m->nat;
      }
      else
      {
        v11 = m;
      }

      v11->nat = p_crypto_internal_bigmod_Nat;
      v12 = p_crypto_internal_bigmod_Nat->limbs.len;
      if ( v12 < v12 - 1 )
      {
        runtime_panicIndex();
      }

      v13 = p_crypto_internal_bigmod_Nat->limbs.array[v12 - 1];
      v14 = 0;
      while ( v13 )
      {
        ++v14;
        v13 >>= 1;
      }

      v11->leading = 32 - v14;
      if ( !p_crypto_internal_bigmod_Nat->limbs.len )
      {
        runtime_panicIndex();
      }

      v15 = *p_crypto_internal_bigmod_Nat->limbs.array;
      v16 = v15;
      for ( j = 0; j < 5; ++j )
      {
        v15 *= 2 - v15 * v16;
      }

      v11->m0inv = -v15;
      v18 = crypto_internal_bigmod_rr(v11);
      if ( *(_DWORD *)&runtime_writeBarrier.enabled )
      {
        runtime_gcWriteBarrier2();
        *v1 = v18;
        v19 = m;
        v1[1] = m->rr;
      }
      else
      {
        v19 = m;
      }

      v19->rr = v18;
      result._r0 = v19;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
    else
    {
      len = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      len[1] = 19;
      *len = "modulus must be odd";
      result._r0 = nullptr;
      result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result._r1.data = len;
    }
  }
  else
  {
    lena = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    lena[1] = 20;
    *lena = "modulus must be >= 0";
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = lena;
  }

  return result;
}
