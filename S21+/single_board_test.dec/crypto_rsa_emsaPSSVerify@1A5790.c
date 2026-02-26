// crypto/rsa.emsaPSSVerify
error_0 __gostk crypto_rsa_emsaPSSVerify(_slice_uint8 mHash, _slice_uint8 em, int emBits, int sLen, hash_Hash_0 hash)
{
  int v5; // r10
  int v6; // r1
  int v7; // r0
  signed int v8; // r4
  unsigned __int32 v9; // r8
  int v10; // r9
  unsigned __int32 v11; // r1
  int v12; // r3
  signed __int32 v13; // r4
  unsigned int v14; // r12
  unsigned int v15; // r1
  uint8 *array; // r3
  int v17; // r4
  int v18; // r4
  unsigned int v19; // r0
  signed int i; // r6
  _slice_uint8 out; // [sp+4h] [bp-48h]
  int out_4; // [sp+8h] [bp-44h]
  _DWORD *out_4a; // [sp+8h] [bp-44h]
  char hasha; // [sp+10h] [bp-3Ch]
  int hash_4; // [sp+14h] [bp-38h]
  _slice_uint8 seeda; // [sp+18h] [bp-34h]
  int seed; // [sp+18h] [bp-34h]
  uint8 bitMask; // [sp+27h] [bp-25h]
  signed __int32 v29; // [sp+30h] [bp-1Ch]
  int sLen_0; // [sp+3Ch] [bp-10h]
  error_0 result; // [sp+78h] [bp+2Ch]

  v6 = *(_DWORD *)(v5 + 8);
  ((void (*)(void))hash.tab[1].Type)();
  v7 = out_4;
  if ( sLen != -1 )
  {
    v7 = sLen;
  }

  v8 = emBits + ((unsigned int)((emBits + 7) >> 31) >> 29) + 7;
  if ( em.len == v8 >> 3 )
  {
    if ( mHash.len == out_4 )
    {
      if ( v7 + out_4 + 2 > v8 >> 3 )
      {
        return crypto_rsa_ErrVerification;
      }
      else
      {
        v9 = (v8 >> 3) - 1;
        if ( em.len <= v9 )
        {
          runtime_panicIndex();
        }

        if ( em.array[v9] == 188 )
        {
          v10 = (v8 >> 3) - out_4;
          v11 = v10 - 1;
          if ( em.cap < (unsigned int)(v10 - 1) )
          {
            runtime_panicSliceAcap();
          }

          if ( v11 > v9 )
          {
            runtime_panicSliceB();
          }

          v12 = 8 * (v8 >> 3) - emBits;
          v13 = (v8 >> 3) - v10;
          if ( v12 < 0 )
          {
            runtime_panicshift();
          }

          v14 = 255u >> v12;
          if ( (unsigned int)v12 >= 256 )
          {
            LOBYTE(v14) = 0;
          }

          if ( (*em.array & (unsigned __int8)~(_BYTE)v14) != 0 )
          {
            return crypto_rsa_ErrVerification;
          }
          else
          {
            bitMask = v14;
            v29 = v13;
            sLen_0 = v7;
            out.array = em.array;
            out.len = v10 - 1;
            out.cap = em.cap;
            seeda.array = &em.array[v11 & ((-1 - (em.cap - v10)) >> 31)];
            seeda.len = v13;
            seeda.cap = em.cap - v10 + 1;
            crypto_rsa_mgf1XOR(out, hash, seeda);
            v15 = v10 - 1;
            if ( v10 == 1 )
            {
              runtime_panicIndex();
            }

            array = em.array;
            *em.array &= bitMask;
            v17 = sLen_0;
            if ( !sLen_0 )
            {
              internal_bytealg_IndexByte();
              if ( hash_4 < 0 )
              {
                return crypto_rsa_ErrVerification;
              }

              v15 = v10 - 1;
              array = em.array;
              v17 = v10 - hash_4 - 2;
            }

            v18 = v10 - v17;
            v19 = v18 - 2;
            if ( em.cap < (unsigned int)(v18 - 2) )
            {
              runtime_panicSliceAcap();
            }

            for ( i = 0; i < (int)v19; ++i )
            {
              if ( array[i] )
              {
                return crypto_rsa_ErrVerification;
              }
            }

            if ( v19 >= v15 )
            {
              runtime_panicIndex();
            }

            if ( array[v19] == 1 )
            {
              if ( v18 - 1 > v15 )
              {
                runtime_panicSliceB();
              }

              runtime_newobject((internal_abi_Type *)&RTYPE__8_uint8);
              ((void (__gostk *)(void *))hash.tab[1].Fun[0])(hash.data);
              ((void (__gostk *)(void *, uint8 *, signed __int32, signed __int32))hash.tab[1].Fun[0])(
                hash.data,
                mHash.array,
                mHash.len,
                mHash.cap);
              ((void (__gostk *)(void *, uint8 *, int, signed __int32))hash.tab[1].Fun[0])(
                hash.data,
                &em.array[(v18 - 1) & ((-1 - (em.cap - v18)) >> 31)],
                v10 - v18,
                em.cap - v18 + 1);
              hasha = ((int (__gostk *)(void *, _DWORD, _DWORD))hash.tab[1].Hash)(hash.data, 0, 0);
              if ( seed == v29 && (runtime_memequal(), hasha) )
              {
                result.tab = nullptr;
                result.data = nullptr;
              }
              else
              {
                return crypto_rsa_ErrVerification;
              }
            }
            else
            {
              return crypto_rsa_ErrVerification;
            }
          }
        }
        else
        {
          return crypto_rsa_ErrVerification;
        }
      }
    }
    else
    {
      return crypto_rsa_ErrVerification;
    }
  }
  else
  {
    out_4a = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    out_4a[1] = 40;
    *out_4a = "rsa: internal error: inconsistent length";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = out_4a;
  }

  return result;
}
