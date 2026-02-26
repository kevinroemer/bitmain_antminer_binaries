// crypto/internal/bigmod.(*Nat).setBytes
error_0 __gostk crypto_internal_bigmod__ptr_Nat_setBytes(
        crypto_internal_bigmod_Nat *x,
        _slice_uint8 b,
        crypto_internal_bigmod_Modulus *m)
{
  uint_0 **v3; // r8
  int v4; // r10
  int v5; // r1
  int cap; // r1
  crypto_internal_bigmod_Nat *v7; // r3
  uint_0 *v8; // r0
  crypto_internal_bigmod_Nat *v9; // r2
  int v10; // r1
  signed __int32 i; // r5
  signed __int32 v12; // r7
  int v13; // r7
  int v14; // r9
  int j; // r2
  int v16; // r9
  signed __int32 v17; // r6
  signed __int32 v18; // r1
  internal_abi_Type *et; // [sp+4h] [bp-14h]
  _DWORD *len; // [sp+8h] [bp-10h]
  signed __int32 v21; // [sp+14h] [bp-4h]
  error_0 result; // [sp+30h] [bp+18h]

  v5 = *(_DWORD *)(v4 + 8);
  cap = m->nat->limbs.len;
  v21 = cap;
  v7 = x;
  if ( x->limbs.cap < cap )
  {
    v8 = (uint_0 *)runtime_makeslice((internal_abi_Type *)&RTYPE_uint_0, cap, cap);
    v9 = x;
    x->limbs.len = v21;
    x->limbs.cap = v21;
    if ( *(_DWORD *)&runtime_writeBarrier.enabled )
    {
      runtime_gcWriteBarrier2();
      *v3 = v8;
      v3[1] = v9->limbs.array;
    }

    v9->limbs.array = v8;
    v7 = v9;
  }
  else
  {
    if ( x->limbs.len )
    {
      et = (internal_abi_Type *)x->limbs.array;
      runtime_memclrNoHeapPointers();
      cap = v21;
      v7 = x;
    }

    if ( v7->limbs.cap < (unsigned int)cap )
    {
      runtime_panicSliceAcap();
    }

    v7->limbs.len = cap;
  }

  v10 = b.len;
  for ( i = 0; i < v7->limbs.len && v10 >= 4; ++i )
  {
    if ( b.cap < (unsigned int)v10 )
    {
      runtime_panicSliceAcap();
    }

    v12 = -4 - (b.cap - v10);
    v10 -= 4;
    v13 = v10 & (v12 >> 31);
    v14 = b.array[v13 + 3] | (b.array[v13 + 2] << 8);
    v7->limbs.array[i] = _byteswap_ulong(*(_DWORD *)&b.array[v13]);
  }

  for ( j = 0; j < 32; j += 8 )
  {
    v17 = v7->limbs.len;
    if ( i >= v17 )
    {
      break;
    }

    if ( v10 <= 0 )
    {
      goto LABEL_x530;
    }

    if ( i >= (unsigned int)v17 )
    {
      v18 = v7->limbs.len;
      runtime_panicIndex();
    }

    if ( b.len <= (unsigned int)(v10 - 1) )
    {
      runtime_panicIndex();
    }

    v16 = b.array[v10 - 1] << j;
    if ( (unsigned int)j >= 256 )
    {
      v16 = 0;
    }

    v7->limbs.array[i] |= v16;
    --v10;
  }

  if ( v10 <= 0 )
  {
LABEL_x530:
    result.tab = nullptr;
    result.data = nullptr;
    return result;
  }

  len = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
  len[1] = 32;
  *len = "input overflows the modulus size";
  result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
  result.data = len;
  return result;
}
