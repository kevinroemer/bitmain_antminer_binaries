// crypto/sha512.(*digest).UnmarshalBinary
error_0 __gostk crypto_sha512__ptr_digest_UnmarshalBinary(crypto_sha512_digest *d, _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  crypto_sha512_digest *v4; // r1
  crypto_Hash function; // r2
  uint8 *array; // r3
  uint8 *v7; // r4
  unsigned int *v8; // r7
  unsigned int *v9; // r9
  unsigned int *v10; // lr
  int v11; // r12
  unsigned int v12; // r2
  unsigned int v13; // r2
  unsigned int v14; // r2
  unsigned int v15; // r2
  unsigned int v16; // r3
  unsigned int v17; // r0
  unsigned int v18; // r2
  unsigned int v19; // r0
  crypto_sha512_digest *v20; // r2
  signed __int32 v21; // r0
  unsigned int v22; // r4
  unsigned int v23; // r0
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-34h]
  errors_errorString *v25; // [sp+8h] [bp-34h]
  unsigned int *b_array_3; // [sp+28h] [bp-14h]
  unsigned int *b_array_2; // [sp+2Ch] [bp-10h]
  unsigned int *b_array_1; // [sp+30h] [bp-Ch]
  unsigned int *b_array_0; // [sp+34h] [bp-8h]
  error_0 result; // [sp+50h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( b.len < 4 )
  {
    goto LABEL_xDD4;
  }

  v4 = d;
  function = d->function;
  if ( function == 6 )
  {
    array = b.array;
    if ( *b.array == 115 && b.array[1] == 104 && b.array[2] == 97 && b.array[3] == 4 )
    {
      goto LABEL_x930;
    }
  }
  else
  {
    array = b.array;
  }

  if ( (function != 14 || *array != 115 || array[1] != 104 || array[2] != 97 || array[3] != 5)
    && (function != 15 || *array != 115 || array[1] != 104 || array[2] != 97 || array[3] != 6)
    && (function != 7 || *array != 115 || array[1] != 104 || array[2] != 97 || array[3] != 7) )
  {
LABEL_xDD4:
    v25 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    v25->s.len = 44;
    v25->s.str = (uint8 *)"crypto/sha512: invalid hash state identifier";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = v25;
    return result;
  }

LABEL_x930:
  if ( b.len == 204 )
  {
    v7 = &array[((4 - b.cap) >> 31) & 4];
    v8 = (unsigned int *)&v7[((12 - b.cap) >> 31) & 8];
    v9 = (unsigned int *)((char *)v8 + (((20 - b.cap) >> 31) & 8));
    v10 = (unsigned int *)((char *)v9 + (((28 - b.cap) >> 31) & 8));
    b_array_0 = (unsigned int *)((char *)v10 + (((36 - b.cap) >> 31) & 8));
    b_array_1 = (unsigned int *)((char *)b_array_0 + (((44 - b.cap) >> 31) & 8));
    b_array_2 = (unsigned int *)((char *)b_array_1 + (((52 - b.cap) >> 31) & 8));
    b_array_3 = (unsigned int *)((char *)b_array_2 + (((60 - b.cap) >> 31) & 8));
    v11 = v7[1];
    v12 = _byteswap_ulong(*(_DWORD *)v7);
    LODWORD(d->h[0]) = _byteswap_ulong(*((_DWORD *)v7 + 1));
    HIDWORD(d->h[0]) = v12;
    v13 = _byteswap_ulong(*v8);
    LODWORD(d->h[1]) = _byteswap_ulong(v8[1]);
    HIDWORD(d->h[1]) = v13;
    v14 = _byteswap_ulong(*v9);
    LODWORD(d->h[2]) = _byteswap_ulong(v9[1]);
    HIDWORD(d->h[2]) = v14;
    v15 = _byteswap_ulong(*v10);
    LODWORD(d->h[3]) = _byteswap_ulong(v10[1]);
    HIDWORD(d->h[3]) = v15;
    v16 = _byteswap_ulong(*b_array_0);
    LODWORD(d->h[4]) = _byteswap_ulong(b_array_0[1]);
    HIDWORD(d->h[4]) = v16;
    v17 = _byteswap_ulong(*b_array_1);
    LODWORD(d->h[5]) = _byteswap_ulong(b_array_1[1]);
    HIDWORD(d->h[5]) = v17;
    v18 = _byteswap_ulong(*b_array_2);
    LODWORD(d->h[6]) = _byteswap_ulong(b_array_2[1]);
    HIDWORD(d->h[6]) = v18;
    v19 = _byteswap_ulong(*b_array_3);
    LODWORD(d->h[7]) = _byteswap_ulong(b_array_3[1]);
    HIDWORD(d->h[7]) = v19;
    v20 = (crypto_sha512_digest *)((char *)b_array_3 + (((68 - b.cap) >> 31) & 8));
    if ( d->x != (uint8 *)v20 )
    {
      runtime_memmove();
      v4 = d;
      v20 = (crypto_sha512_digest *)((char *)b_array_3 + (((68 - b.cap) >> 31) & 8));
    }

    v21 = ((196 - b.cap) >> 31) & 0x80;
    v22 = _byteswap_ulong(*(_DWORD *)((char *)v20->h + v21 + 4));
    v23 = _byteswap_ulong(*(_DWORD *)((char *)v20->h + v21));
    LODWORD(v4->len) = v22;
    HIDWORD(v4->len) = v23;
    v4->nx = v22 & 0x7F;
    result.tab = nullptr;
    result.data = nullptr;
  }
  else
  {
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = 38;
    p_errors_errorString->s.str = (uint8 *)"crypto/sha512: invalid hash state size";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = p_errors_errorString;
  }

  return result;
}
