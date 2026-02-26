// crypto/ecdsa.hashToNat[go.shape.*uint8]
void __gostk crypto_ecdsa_hashToNat_go_shape__ptr_uint8_(
        crypto_ecdsa_hashToNat_go_shape__ptr_uint8_::_param0 c,
        crypto_internal_bigmod_Nat *e,
        _slice_uint8 hash)
{
  int v3; // r10
  int v4; // r1
  crypto_internal_bigmod_Nat *v5; // r3
  uint_0 v6; // r4
  signed int v7; // r5
  signed __int32 cap; // r6
  int v9; // r1
  unsigned __int32 v10; // r2
  int v11; // r4
  unsigned int v12; // r0
  _DWORD *v13; // r1
  _DWORD *array; // r0
  int v15; // r5
  int v16; // r6
  int i; // r5
  signed __int32 v18; // r0
  unsigned __int32 v19; // r0
  uint8 *len; // r1
  int v21; // r6
  unsigned int v22; // r8
  int v23; // r7
  signed __int32 v24; // r4
  interface__0 oldPtr; // [sp+4h] [bp-34h]
  _slice_uint8 newLen; // [sp+8h] [bp-30h]
  runtime_slice v27; // [sp+18h] [bp-20h]
  int v28; // [sp+24h] [bp-14h] BYREF
  int v29; // [sp+28h] [bp-10h]
  int size; // [sp+2Ch] [bp-Ch]
  int excess; // [sp+30h] [bp-8h]
  _DWORD *v32; // [sp+34h] [bp-4h]
  unsigned __int32 hash_cap; // [sp+50h] [bp+18h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = e;
  v6 = 32 * *(_DWORD *)(*e[1].limbs.array + 4) - e[1].limbs.array[1];
  v7 = v6 + ((unsigned int)((int)(v6 + 7) >> 31) >> 29) + 7;
  cap = hash.cap;
  if ( hash.cap < v7 >> 3 )
  {
    v19 = hash_cap;
    len = (uint8 *)hash.len;
    goto LABEL_x358;
  }

  v9 = v7 >> 3;
  v10 = hash_cap;
  if ( hash_cap < v7 >> 3 )
  {
    runtime_panicSliceAcap();
  }

  v11 = 8 * v9 - v6;
  if ( v11 <= 0 )
  {
    v18 = hash.len;
  }
  else
  {
    if ( hash.len )
    {
      excess = v11;
      if ( v9 )
      {
        size = v7 >> 3;
        v27 = runtime_growslice(&v28, v7 >> 3, 0, v7 >> 3, (internal_abi_Type *)&RTYPE_uint8);
        array = v27.array;
        v15 = v27.cap;
        v16 = v27.len;
      }
      else
      {
        array = &v28;
        v15 = 0;
        v16 = 0;
      }

      v29 = v15;
      v28 = v16;
      v32 = array;
      runtime_memmove();
      v5 = e;
      v11 = excess;
      v12 = v28;
      v13 = v32;
      v10 = v29;
    }
    else
    {
      v12 = 0;
      v13 = nullptr;
      v10 = 0;
    }

    for ( i = v12 - 1; i >= 0; --i )
    {
      if ( i >= v12 )
      {
        runtime_panicIndex();
      }

      v21 = *((unsigned __int8 *)v13 + i) >> v11;
      if ( (unsigned int)v11 >= 256 )
      {
        LOBYTE(v21) = 0;
      }

      *((_BYTE *)v13 + i) = v21;
      if ( i > 0 )
      {
        v22 = 8 - v11;
        if ( 8 - v11 < 0 )
        {
          runtime_panicshift();
        }

        v23 = *((unsigned __int8 *)v13 + i - 1) << v22;
        if ( v22 >= 256 )
        {
          LOBYTE(v23) = 0;
        }

        *((_BYTE *)v13 + i) = v21 | v23;
      }
    }

    v24 = (signed __int32)v13;
    v9 = v12;
    v18 = v24;
  }

  while ( 1 )
  {
    cap = v9;
    len = (uint8 *)v18;
    v19 = v10;

LABEL_x358:
    newLen.array = len;
    *(_QWORD *)&newLen.len = __PAIR64__(v19, cap);
    *(_QWORD *)&v27.len = (unsigned __int64)crypto_internal_bigmod__ptr_Nat_SetOverflowingBytes(
                                              (crypto_internal_bigmod_Nat *)hash.array,
                                              newLen,
                                              (crypto_internal_bigmod_Modulus *)v5[1].limbs.array)._r1;
    if ( !v27.len )
    {
      break;
    }

    oldPtr._type = (internal_abi_Type *)&RTYPE_string;
    oldPtr.data = &sEcdsaInternalE;
    runtime_gopanic(oldPtr);
  }
}
