// hash/crc32.(*digest).UnmarshalBinary
error_0 __gostk hash_crc32__ptr_digest_UnmarshalBinary(hash_crc32_digest *d, _slice_uint8 b)
{
  int v2; // r10
  int v3; // r1
  int v4; // r2
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-8h]
  errors_errorString *v6; // [sp+8h] [bp-8h]
  errors_errorString *v7; // [sp+8h] [bp-8h]
  error_0 result; // [sp+24h] [bp+14h]

  v3 = *(_DWORD *)(v2 + 8);
  if ( b.len >= 4 && *b.array == 99 && b.array[1] == 114 && b.array[2] == 99 && b.array[3] == 1 )
  {
    if ( b.len == 12 )
    {
      if ( hash_crc32_tableSum(d->tab) == _byteswap_ulong(*((_DWORD *)b.array + 1)) )
      {
        v4 = b.array[9];
        d->crc = _byteswap_ulong(*((_DWORD *)b.array + 2));
        result.tab = nullptr;
        result.data = nullptr;
      }
      else
      {
        v6 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v6->s.len = 31;
        v6->s.str = (uint8 *)"hash/crc32: tables do not match";
        result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result.data = v6;
      }
    }
    else
    {
      v7 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      v7->s.len = 35;
      v7->s.str = (uint8 *)"hash/crc32: invalid hash state size";
      result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result.data = v7;
    }
  }
  else
  {
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = 41;
    p_errors_errorString->s.str = (uint8 *)"hash/crc32: invalid hash state identifier";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = p_errors_errorString;
  }

  return result;
}
