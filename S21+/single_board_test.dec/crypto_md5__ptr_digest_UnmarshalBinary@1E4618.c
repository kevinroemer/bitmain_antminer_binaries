// crypto/md5.(*digest).UnmarshalBinary
error_0 __gostk crypto_md5__ptr_digest_UnmarshalBinary(crypto_md5_digest *d, _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  crypto_md5_digest *v4; // r2
  uint8 *v5; // r6
  unsigned int *v6; // r8
  signed __int32 v7; // r9
  crypto_md5_digest *v8; // lr
  int v9; // r4
  int v10; // r3
  signed __int32 v11; // r0
  unsigned int v12; // r3
  unsigned int v13; // r0
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-10h]
  errors_errorString *v15; // [sp+8h] [bp-10h]
  error_0 result; // [sp+2Ch] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( b.len >= 4 && *b.array == 109 && b.array[1] == 100 && b.array[2] == 53 && b.array[3] == 1 )
  {
    if ( b.len == 92 )
    {
      v4 = d;
      v5 = &b.array[(((8 - b.cap) >> 31) & 4) + 4];
      v6 = (unsigned int *)&v5[((12 - b.cap) >> 31) & 4];
      v7 = ((16 - b.cap) >> 31) & 4;
      v8 = (crypto_md5_digest *)((char *)v6 + v7 + (((20 - b.cap) >> 31) & 4));
      v9 = b.array[5];
      d->s[0] = _byteswap_ulong(*((_DWORD *)b.array + 1));
      v10 = v5[1];
      d->s[1] = _byteswap_ulong(*(_DWORD *)v5);
      d->s[2] = _byteswap_ulong(*v6);
      d->s[3] = _byteswap_ulong(*(unsigned int *)((char *)v6 + v7));
      if ( d->x != (uint8 *)v8 )
      {
        runtime_memmove();
        v4 = d;
        v8 = (crypto_md5_digest *)((char *)v6 + v7 + (((20 - b.cap) >> 31) & 4));
      }

      v11 = ((84 - b.cap) >> 31) & 0x40;
      v12 = _byteswap_ulong(*(uint32 *)((char *)&v8->s[1] + v11));
      v13 = _byteswap_ulong(*(uint32 *)((char *)v8->s + v11));
      LODWORD(v4->len) = v12;
      HIDWORD(v4->len) = v13;
      v4->nx = v12 & 0x3F;
      result.tab = nullptr;
      result.data = nullptr;
    }
    else
    {
      v15 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      v15->s.len = 35;
      v15->s.str = (uint8 *)"crypto/md5: invalid hash state size";
      result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result.data = v15;
    }
  }
  else
  {
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = 41;
    p_errors_errorString->s.str = (uint8 *)"crypto/md5: invalid hash state identifier";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = p_errors_errorString;
  }

  return result;
}
