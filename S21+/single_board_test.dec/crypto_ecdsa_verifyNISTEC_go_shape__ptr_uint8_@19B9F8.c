// crypto/ecdsa.verifyNISTEC[go.shape.*uint8]
// local variable allocation has failed, the output may be wrong!
bool __gostk crypto_ecdsa_verifyNISTEC_go_shape__ptr_uint8_(
        crypto_ecdsa_verifyNISTEC_go_shape__ptr_uint8_::_param7 c,
        crypto_ecdsa_PublicKey_0 *pub,
        _slice_uint8 hash,
        _slice_uint8 sig)
{
  int v4; // r10
  int v5; // r1
  math_big_Int *Y; // r3
  unsigned int v7; // r4
  _BYTE *v8; // r2
  uint_0 *array; // r4
  signed __int32 len; // r3
  int v11; // r5
  unsigned int v12; // r6
  signed __int32 i; // r1
  uint_0 v14; // r8
  int j; // r7
  unsigned int v16; // r2
  _BYTE *v17; // r0
  uint_0 *v18; // r2
  signed __int32 v19; // r1
  int v20; // r3
  unsigned int v21; // r4
  signed __int32 k; // r6
  uint_0 v23; // r8
  int n; // r7
  uint8 *v25; // r2
  unsigned int v26; // r3
  _slice_uint8 siga; // [sp+4h] [bp-5A8h]
  int sigb; // [sp+4h] [bp-5A8h]
  interface__0 sigd; // [sp+4h] [bp-5A8h]
  interface__0 sigc; // [sp+4h] [bp-5A8h]
  _slice_uint8 sig_4a; // [sp+8h] [bp-5A4h]
  _slice_uint8 sig_4b; // [sp+8h] [bp-5A4h]
  int sig_4; // [sp+8h] [bp-5A4h]
  _slice_uint8 sig_4c; // [sp+8h] [bp-5A4h]
  _slice_uint8 sig_8; // [sp+Ch] [bp-5A0h]
  retval_19A8DC v36; // [sp+10h] [bp-59Ch]
  int v37; // [sp+10h] [bp-59Ch]
  int v38; // [sp+10h] [bp-59Ch]
  crypto_internal_bigmod_Modulus *ma; // [sp+14h] [bp-598h]
  retval_184150 v40; // [sp+18h] [bp-594h]
  retval_184150 v41; // [sp+18h] [bp-594h]
  retval_184244 v42; // [sp+18h] [bp-594h]
  int v43; // [sp+30h] [bp-57Ch]
  int v44; // [sp+34h] [bp-578h]
  __int64 v45; // [sp+38h] [bp-574h]
  __int64 v46; // [sp+40h] [bp-56Ch]
  _BYTE v47[256]; // [sp+48h] [bp-564h] BYREF
  _BYTE v48[256]; // [sp+148h] [bp-464h] BYREF
  _BYTE v49[256]; // [sp+248h] [bp-364h] BYREF
  _BYTE v50[256]; // [sp+348h] [bp-264h] BYREF
  signed int v51; // [sp+448h] [bp-164h]
  _BYTE v52[256]; // [sp+44Ch] [bp-160h] BYREF
  crypto_internal_bigmod_Nat *v53; // [sp+54Ch] [bp-60h]
  crypto_internal_bigmod_Nat *v54; // [sp+550h] [bp-5Ch]
  _slice_uint8 b; // [sp+554h] [bp-58h]
  crypto_internal_bigmod_Nat *r0; // [sp+560h] [bp-4Ch]
  crypto_internal_bigmod_Modulus *v57; // [sp+564h] [bp-48h]
  crypto_ecdsa_verifyNISTEC_go_shape__ptr_uint8_::_param8 Q; // [sp+568h] [bp-44h]
  crypto_internal_bigmod_Nat v59; // [sp+56Ch] [bp-40h] BYREF
  crypto_internal_bigmod_Nat v60; // [sp+578h] [bp-34h] BYREF
  crypto_internal_bigmod_Nat v61; // [sp+584h] [bp-28h] BYREF
  crypto_internal_bigmod_Nat x; // [sp+590h] [bp-1Ch] BYREF
  int v63; // [sp+59Ch] [bp-10h]
  crypto_internal_bigmod_Nat v64; // [sp+5A0h] [bp-Ch] BYREF
  bool sig_cap; // [sp+5D0h] [bp+24h] OVERLAPPED
  error_0 m; // 0:^14.8

  v5 = *(_DWORD *)(v4 + 8);
  siga.array = (uint8 *)sig.len;
  *(_QWORD *)&siga.len = __PAIR64__(*(unsigned int *)&sig_cap, sig.cap);
  v36 = crypto_ecdsa_parseSignature(siga);
  if ( !v36.err.tab )
  {
    v45 = *(_QWORD *)&v36.s.len;
    b.array = v36.s.array;
    b.cap = (signed __int32)v36.r.array;
    v46 = *(_QWORD *)&v36.r.len;
    v37 = *((_DWORD *)hash.array + 3);
    m = crypto_ecdsa__ptr_nistCurve_go_shape__ptr_uint8__pointFromAffine(
          (crypto_ecdsa__ptr_nistCurve_go_shape__ptr_uint8__pointFromAffine::_param2)pub,
          (math_big_Int *)c->nMinus2.array,
          (math_big_Int *)*((_DWORD *)hash.array + 2)).err;
    if ( !m.data )
    {
      Q = (crypto_ecdsa_verifyNISTEC_go_shape__ptr_uint8_::_param8)m.tab;
      ((void (__fastcall *)(_DWORD, _BYTE *))loc_8EBD0)(0, v50);
      x.limbs.len = 0;
      x.limbs.cap = 64;
      x.limbs.array = (uint_0 *)v50;
      sig_4a.array = (uint8 *)b.cap;
      *(_QWORD *)&sig_4a.len = v46;
      v40 = crypto_internal_bigmod__ptr_Nat_SetBytes(&x, sig_4a, (crypto_internal_bigmod_Modulus *)pub->Y);
      if ( !v40._r1.tab )
      {
        r0 = v40._r0;
        if ( crypto_internal_bigmod__ptr_Nat_IsZero(v40._r0) != 1 )
        {
          ((void (__fastcall *)(_DWORD, _BYTE *))loc_8EBD0)(0, v49);
          v61.limbs.len = 0;
          v61.limbs.cap = 64;
          v61.limbs.array = (uint_0 *)v49;
          sig_4b.array = b.array;
          *(_QWORD *)&sig_4b.len = v45;
          v41 = crypto_internal_bigmod__ptr_Nat_SetBytes(&v61, sig_4b, (crypto_internal_bigmod_Modulus *)pub->Y);
          if ( !v41._r1.tab )
          {
            b.len = (signed __int32)v41._r0;
            if ( crypto_internal_bigmod__ptr_Nat_IsZero(v41._r0) != 1 )
            {
              ((void (__fastcall *)(_DWORD, _BYTE *))loc_8EBD0)(0, v48);
              v60.limbs.len = 0;
              v60.limbs.cap = 64;
              v60.limbs.array = (uint_0 *)v48;
              sig_8.array = (uint8 *)&v60;
              *(_QWORD *)&sig_8.len = *(_QWORD *)&hash.len;
              crypto_ecdsa_hashToNat_go_shape__ptr_uint8_(
                (crypto_ecdsa_hashToNat_go_shape__ptr_uint8_::_param0)c->nMinus2.len,
                (crypto_internal_bigmod_Nat *)pub,
                sig_8);
              ((void (__fastcall *)(_DWORD, _BYTE *))loc_8EBD0)(0, v47);
              v59.limbs.len = 0;
              v59.limbs.cap = 64;
              v59.limbs.array = (uint_0 *)v47;
              crypto_ecdsa_inverse_go_shape__ptr_uint8_(
                (crypto_ecdsa_inverse_go_shape__ptr_uint8_::_param0)c->nMinus2.cap,
                (crypto_internal_bigmod_Nat *)pub,
                &v59);
              ((void (*)(void))pub->Curve.tab->Inter)();
              Y = pub->Y;
              v63 = sigb;
              v54 = crypto_internal_bigmod__ptr_Nat_Mul(&v60, &v59, (crypto_internal_bigmod_Modulus *)Y);
              v7 = 32 * *(_DWORD *)(*(_DWORD *)pub->Y + 4) - (unsigned int)pub->Y->abs.array;
              v51 = v7 + ((unsigned int)((int)(v7 + 7) >> 31) >> 29) + 7;
              v44 = v51 >> 3;
              v8 = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v51 >> 3, v51 >> 3);
              array = v54->limbs.array;
              len = v54->limbs.len;
              v11 = v51;
              v12 = v44;
              for ( i = 0; i < len; ++i )
              {
                v14 = array[i];
                for ( j = 0; j < 4; ++j )
                {
                  if ( (--v12 & 2147483648) != 0 )
                  {
                    if ( v14 )
                    {
                      sigc._type = (internal_abi_Type *)&RTYPE_string;
                      sigc.data = "=J1";
                      runtime_gopanic(sigc);

LABEL_xC03C:
                      runtime_panicIndex();
                    }

                    break;
                  }

                  if ( v12 >= v11 >> 3 )
                  {
                    goto LABEL_xC03C;
                  }

                  v8[v12] = v14;
                  v14 >>= 8;
                }
              }

              ma = (crypto_internal_bigmod_Modulus *)((int (__gostk *)(int, _BYTE *, int, int))c->newPoint)(
                                                       v63,
                                                       v8,
                                                       v44,
                                                       v44);
              if ( !sig.array )
              {
                v57 = ma;
                v53 = crypto_internal_bigmod__ptr_Nat_Mul(&v59, r0, (crypto_internal_bigmod_Modulus *)pub->Y);
                v16 = 32 * *(_DWORD *)(*(_DWORD *)pub->Y + 4) - (unsigned int)pub->Y->abs.array;
                v51 = v16 + ((unsigned int)((int)(v16 + 7) >> 31) >> 29) + 7;
                v43 = v51 >> 3;
                v17 = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v51 >> 3, v51 >> 3);
                v18 = v53->limbs.array;
                v19 = v53->limbs.len;
                v20 = v51;
                v21 = v43;
                for ( k = 0; k < v19; ++k )
                {
                  v23 = v18[k];
                  for ( n = 0; n < 4; ++n )
                  {
                    if ( (--v21 & 2147483648) != 0 )
                    {
                      if ( v23 )
                      {
                        sigd._type = (internal_abi_Type *)&RTYPE_string;
                        sigd.data = "=J1";
                        runtime_gopanic(sigd);

LABEL_xBFF0:
                        runtime_panicIndex();
                      }

                      break;
                    }

                    if ( v21 >= v20 >> 3 )
                    {
                      goto LABEL_xBFF0;
                    }

                    v17[v21] = v23;
                    v23 >>= 8;
                  }
                }

                v38 = ((int (__gostk *)(crypto_ecdsa_verifyNISTEC_go_shape__ptr_uint8_::_param8, crypto_ecdsa_verifyNISTEC_go_shape__ptr_uint8_::_param8, _BYTE *))c->curve.tab)(
                        Q,
                        Q,
                        v17);
                ((void (__gostk *)(crypto_internal_bigmod_Modulus *))c->curve.data)(v57);
                sig_4 = ((int (__gostk *)(int))c->N)(v38);
                if ( !v43 )
                {
                  ((void (__fastcall *)(_DWORD, _BYTE *, int, uint8 *))loc_8EBD0)(0, v52, sig_4, sig.array);
                  v64.limbs.len = 0;
                  v64.limbs.cap = 64;
                  v64.limbs.array = (uint_0 *)v52;
                  sig_4c.array = v25;
                  *(_QWORD *)&sig_4c.len = __PAIR64__(v38, v26);
                  v42 = crypto_internal_bigmod__ptr_Nat_SetOverflowingBytes(
                          &v64,
                          sig_4c,
                          (crypto_internal_bigmod_Modulus *)pub->Y);
                  if ( !v42._r1.tab )
                  {
                    crypto_internal_bigmod__ptr_Nat_Equal(v42._r0, r0);
                  }
                }
              }
            }
          }
        }
      }
    }
  }

  return sig_cap;
}
