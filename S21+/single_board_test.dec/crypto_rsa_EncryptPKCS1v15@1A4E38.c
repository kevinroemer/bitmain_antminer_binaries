// crypto/rsa.EncryptPKCS1v15
retval_1A4E38 __gostk crypto_rsa_EncryptPKCS1v15(io_Reader_0 random, crypto_rsa_PublicKey *pub, _slice_uint8 msg)
{
  int v3; // r10
  int v4; // r1
  _ptr_math_big_Int N; // r1
  internal_abi_ITab *tab; // r2
  void *data; // r3
  int v8; // r2
  math_big_Word v9; // r1
  unsigned int v10; // r1
  unsigned int v11; // r1
  unsigned int v12; // r1
  signed int v13; // r1
  unsigned __int32 v14; // r0
  _BYTE *v15; // r3
  _slice_uint8 r; // [sp+4h] [bp-38h]
  _slice_uint8 r_4; // [sp+8h] [bp-34h]
  _BYTE *randoma; // [sp+10h] [bp-2Ch]
  error_0 v19; // [sp+18h] [bp-24h]
  unsigned int em_len; // [sp+28h] [bp-14h]
  unsigned __int32 v21; // [sp+2Ch] [bp-10h]
  int v22; // [sp+34h] [bp-8h]
  _BYTE *v23; // [sp+38h] [bp-4h]
  retval_1A4E38 result; // [sp+58h] [bp+1Ch]

  v4 = *(_DWORD *)(v3 + 8);
  crypto_internal_randutil_MaybeReadByte(random);
  N = pub->N;
  if ( pub->N )
  {
    if ( pub->E >= 2 )
    {
      tab = nullptr;
      data = nullptr;
    }
    else
    {
      tab = crypto_rsa_errPublicExponentSmall.tab;
      data = crypto_rsa_errPublicExponentSmall.data;
    }
  }
  else
  {
    tab = crypto_rsa_errPublicModulus.tab;
    data = crypto_rsa_errPublicModulus.data;
  }

  if ( tab )
  {
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1.tab = tab;
    result._r1.data = data;
  }
  else
  {
    v8 = N->abs.len - 1;
    if ( v8 < 0 )
    {
      v12 = 0;
    }
    else
    {
      v9 = N->abs.array[v8];
      v10 = v9 | (v9 >> 1) | ((v9 | (v9 >> 1)) >> 2);
      v11 = v10 | (v10 >> 4) | ((v10 | (v10 >> 4)) >> 8);
      v12 = 32 - __clz(v11 | HIWORD(v11)) + 32 * v8;
    }

    v13 = v12 + ((unsigned int)((int)(v12 + 7) >> 31) >> 29) + 7;
    if ( msg.len > (v13 >> 3) - 11 )
    {
      result._r0.array = nullptr;
      result._r0.len = 0;
      result._r0.cap = 0;
      result._r1 = crypto_rsa_ErrMessageTooLong;
    }
    else
    {
      em_len = v13 >> 3;
      v22 = v13;
      randoma = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v13 >> 3, v13 >> 3);
      if ( em_len <= 1 )
      {
        runtime_panicIndex();
      }

      randoma[1] = 2;
      v14 = (v22 >> 3) - msg.len;
      if ( v14 - 1 > v22 >> 3 )
      {
        runtime_panicSliceAcap();
      }

      if ( v14 - 1 < 2 )
      {
        runtime_panicSliceB();
      }

      if ( v14 > v22 >> 3 )
      {
        runtime_panicSliceB();
      }

      v23 = randoma;
      v21 = v14 - 1;
      r.array = &randoma[((int)(2 - em_len) >> 31) & 2];
      r.len = v14 - 3;
      r.cap = em_len - 2;
      v19 = crypto_rsa_nonZeroRandomBytes(r, random);
      v15 = v23;
      if ( v19.tab )
      {
        result._r0.array = nullptr;
        result._r0.len = 0;
        result._r0.cap = 0;
        result._r1 = v19;
      }
      else
      {
        v23[v21] = 0;
        if ( msg.array != &v23[((v22 >> 3) - msg.len) & (((v22 >> 3) - msg.len - (v22 >> 3)) >> 31)] )
        {
          runtime_memmove();
          v15 = v23;
        }

        *(_QWORD *)&r_4.array = __PAIR64__(em_len, (unsigned int)v15);
        r_4.cap = em_len;
        return crypto_rsa_encrypt(pub, r_4);
      }
    }
  }

  return result;
}
