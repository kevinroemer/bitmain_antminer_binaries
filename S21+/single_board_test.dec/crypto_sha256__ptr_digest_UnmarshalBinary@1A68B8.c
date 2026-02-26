// crypto/sha256.(*digest).UnmarshalBinary
error_0 __gostk crypto_sha256__ptr_digest_UnmarshalBinary(crypto_sha256_digest *d, _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  crypto_sha256_digest *v4; // r1
  uint8 *array; // r3
  uint8 *v6; // r4
  unsigned int *v7; // r7
  unsigned int *v8; // r9
  int v9; // r12
  crypto_sha256_digest *v10; // r2
  signed __int32 v11; // r0
  unsigned int v12; // r4
  unsigned int v13; // r0
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-30h]
  errors_errorString *v15; // [sp+8h] [bp-30h]
  signed __int32 v16; // [sp+14h] [bp-24h]
  signed __int32 v17; // [sp+20h] [bp-18h]
  unsigned int *b_array_2; // [sp+28h] [bp-10h]
  unsigned int *b_array_1; // [sp+2Ch] [bp-Ch]
  unsigned int *b_array_0; // [sp+30h] [bp-8h]
  error_0 result; // [sp+4Ch] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( b.len < 4 )
  {
    goto LABEL_x958;
  }

  v4 = d;
  if ( !d->is224 )
  {
    array = b.array;

LABEL_x928:
    if ( *array != 115 || array[1] != 104 || array[2] != 97 || array[3] != 3 )
    {
LABEL_x958:
      p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      p_errors_errorString->s.len = 44;
      p_errors_errorString->s.str = (uint8 *)"crypto/sha256: invalid hash state identifier";
      result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result.data = p_errors_errorString;
      return result;
    }

    goto LABEL_x988;
  }

  array = b.array;
  if ( *b.array != 115 || b.array[1] != 104 || b.array[2] != 97 || b.array[3] != 2 )
  {
    goto LABEL_x958;
  }

  d->is224;
  if ( !d->is224 )
  {
    goto LABEL_x928;
  }

LABEL_x988:
  if ( b.len == 108 )
  {
    v6 = &array[((4 - b.cap) >> 31) & 4];
    v7 = (unsigned int *)&v6[((8 - b.cap) >> 31) & 4];
    v8 = (unsigned int *)((char *)v7 + (((12 - b.cap) >> 31) & 4));
    v17 = ((16 - b.cap) >> 31) & 4;
    b_array_0 = (unsigned int *)((char *)v8 + v17 + (((20 - b.cap) >> 31) & 4));
    b_array_1 = (unsigned int *)((char *)b_array_0 + (((24 - b.cap) >> 31) & 4));
    v16 = ((28 - b.cap) >> 31) & 4;
    b_array_2 = (unsigned int *)((char *)b_array_1 + v16 + (((32 - b.cap) >> 31) & 4));
    v9 = v6[1];
    d->h[0] = _byteswap_ulong(*(_DWORD *)v6);
    d->h[1] = _byteswap_ulong(*v7);
    d->h[2] = _byteswap_ulong(*v8);
    d->h[3] = _byteswap_ulong(*(unsigned int *)((char *)v8 + v17));
    d->h[4] = _byteswap_ulong(*b_array_0);
    d->h[5] = _byteswap_ulong(*b_array_1);
    d->h[6] = _byteswap_ulong(*(unsigned int *)((char *)b_array_1 + v16));
    d->h[7] = _byteswap_ulong(*b_array_2);
    v10 = (crypto_sha256_digest *)((char *)b_array_2 + (((36 - b.cap) >> 31) & 4));
    if ( d->x != (uint8 *)v10 )
    {
      runtime_memmove();
      v4 = d;
      v10 = (crypto_sha256_digest *)((char *)b_array_2 + (((36 - b.cap) >> 31) & 4));
    }

    v11 = ((100 - b.cap) >> 31) & 0x40;
    v12 = _byteswap_ulong(*(uint32 *)((char *)&v10->h[1] + v11));
    v13 = _byteswap_ulong(*(uint32 *)((char *)v10->h + v11));
    LODWORD(v4->len) = v12;
    HIDWORD(v4->len) = v13;
    v4->nx = v12 & 0x3F;
    result.tab = nullptr;
    result.data = nullptr;
  }
  else
  {
    v15 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v15->s.len = 38;
    v15->s.str = (uint8 *)"crypto/sha256: invalid hash state size";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = v15;
  }

  return result;
}
