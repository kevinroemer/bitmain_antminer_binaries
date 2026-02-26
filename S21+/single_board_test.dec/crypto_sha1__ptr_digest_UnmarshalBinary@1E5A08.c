// crypto/sha1.(*digest).UnmarshalBinary
error_0 __gostk crypto_sha1__ptr_digest_UnmarshalBinary(crypto_sha1_digest *d, _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  crypto_sha1_digest *v4; // r2
  uint8 *v5; // r6
  unsigned int *v6; // r8
  signed __int32 v7; // r9
  int v8; // lr
  int v9; // r4
  crypto_sha1_digest *v10; // r1
  signed __int32 v11; // r0
  unsigned int v12; // r4
  unsigned int v13; // r0
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-14h]
  errors_errorString *v15; // [sp+8h] [bp-14h]
  signed __int32 v16; // [sp+10h] [bp-Ch]
  error_0 result; // [sp+30h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( b.len >= 4 && *b.array == 115 && b.array[1] == 104 && b.array[2] == 97 && b.array[3] == 1 )
  {
    if ( b.len == 96 )
    {
      v4 = d;
      v5 = &b.array[(((8 - b.cap) >> 31) & 4) + 4];
      v6 = (unsigned int *)&v5[((12 - b.cap) >> 31) & 4];
      v7 = ((16 - b.cap) >> 31) & 4;
      v16 = ((20 - b.cap) >> 31) & 4;
      v8 = b.array[5];
      d->h[0] = _byteswap_ulong(*((_DWORD *)b.array + 1));
      v9 = v5[1];
      d->h[1] = _byteswap_ulong(*(_DWORD *)v5);
      d->h[2] = _byteswap_ulong(*v6);
      d->h[3] = _byteswap_ulong(*(unsigned int *)((char *)v6 + v7));
      d->h[4] = _byteswap_ulong(*(unsigned int *)((char *)v6 + v7 + v16));
      v10 = (crypto_sha1_digest *)((char *)v6 + v7 + v16 + (((24 - b.cap) >> 31) & 4));
      if ( d->x != (uint8 *)v10 )
      {
        runtime_memmove();
        v10 = (crypto_sha1_digest *)((char *)v6 + v7 + v16 + (((24 - b.cap) >> 31) & 4));
        v4 = d;
      }

      v11 = ((88 - b.cap) >> 31) & 0x40;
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
      v15->s.len = 36;
      v15->s.str = (uint8 *)"crypto/sha1: invalid hash state size";
      result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result.data = v15;
    }
  }
  else
  {
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = 42;
    p_errors_errorString->s.str = (uint8 *)"crypto/sha1: invalid hash state identifier";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = p_errors_errorString;
  }

  return result;
}
