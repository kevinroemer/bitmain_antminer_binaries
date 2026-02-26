// crypto/rsa.encrypt
retval_1A625C __gostk crypto_rsa_encrypt(crypto_rsa_PublicKey *pub, _slice_uint8 plaintext)
{
  int v2; // r10
  int v3; // r1
  crypto_internal_bigmod_Modulus *v4; // r2
  crypto_internal_bigmod_Nat *v5; // r2
  uint v6; // r3
  signed __int32 v7; // r3
  uint8 *v8; // r2
  uint_0 *array; // r4
  signed __int32 len; // r3
  unsigned int v11; // r6
  signed __int32 i; // r1
  uint_0 v13; // r7
  int j; // r8
  interface__0 n; // [sp+4h] [bp-248h]
  _slice_uint8 b; // [sp+8h] [bp-244h]
  retval_184150 v17; // [sp+18h] [bp-234h]
  signed int v18; // [sp+28h] [bp-224h]
  _BYTE v19[256]; // [sp+2Ch] [bp-220h] BYREF
  _BYTE v20[256]; // [sp+12Ch] [bp-120h] BYREF
  crypto_internal_bigmod_Nat *v21; // [sp+22Ch] [bp-20h]
  crypto_internal_bigmod_Modulus *N; // [sp+230h] [bp-1Ch]
  crypto_internal_bigmod_Nat out; // [sp+234h] [bp-18h] BYREF
  crypto_internal_bigmod_Nat x; // [sp+240h] [bp-Ch] BYREF
  retval_1A625C result; // [sp+260h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  crypto_internal_boring_sig_StandardCrypto();
  b = (_slice_uint8)crypto_internal_bigmod_NewModulusFromBig(pub->N);
  if ( b.len )
  {
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1 = *(error_0 *)&b.len;
  }
  else
  {
    N = (crypto_internal_bigmod_Modulus *)b.array;
    ((void (__fastcall *)(_DWORD, _BYTE *))loc_8EBD0)(0, v20);
    x.limbs.len = 0;
    x.limbs.cap = 64;
    x.limbs.array = (uint_0 *)v20;
    v17 = crypto_internal_bigmod__ptr_Nat_SetBytes(&x, plaintext, v4);
    if ( v17._r1.tab )
    {
      result._r0.array = nullptr;
      result._r0.len = 0;
      result._r0.cap = 0;
      result._r1 = v17._r1;
    }
    else
    {
      ((void (__fastcall *)(_DWORD, _BYTE *, crypto_internal_bigmod_Nat *, signed __int32))loc_8EBD0)(
        0,
        v19,
        v17._r0,
        pub->E);
      out.limbs.len = 0;
      out.limbs.cap = 64;
      out.limbs.array = (uint_0 *)v19;
      v21 = crypto_internal_bigmod__ptr_Nat_ExpShortVarTime(&out, v5, v6, N);
      v7 = 32 * N->nat->limbs.len - N->leading;
      v18 = v7 + ((unsigned int)((v7 + 7) >> 31) >> 29) + 7;
      v8 = (uint8 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v18 >> 3, v18 >> 3);
      array = v21->limbs.array;
      len = v21->limbs.len;
      v11 = v18 >> 3;
      for ( i = 0; i < len; ++i )
      {
        v13 = array[i];
        for ( j = 0; j < 4; ++j )
        {
          if ( (--v11 & 2147483648) != 0 )
          {
            if ( v13 )
            {
              n._type = (internal_abi_Type *)&RTYPE_string;
              n.data = "=J1";
              runtime_gopanic(n);

LABEL_x488:
              runtime_panicIndex();
            }

            break;
          }

          if ( v11 >= v18 >> 3 )
          {
            goto LABEL_x488;
          }

          v8[v11] = v13;
          v13 >>= 8;
        }
      }

      result._r0.array = v8;
      result._r0.len = v18 >> 3;
      result._r0.cap = v18 >> 3;
      result._r1.tab = nullptr;
      result._r1.data = nullptr;
    }
  }

  return result;
}
