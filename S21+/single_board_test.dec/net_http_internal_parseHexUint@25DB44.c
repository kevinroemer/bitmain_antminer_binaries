// net/http/internal.parseHexUint
retval_25DB44 __gostk net_http_internal_parseHexUint(_slice_uint8 v)
{
  int v1; // r10
  int v2; // r1
  signed __int32 v3; // r2
  unsigned int v4; // r3
  int v5; // r4
  uint8 v6; // r5
  unsigned __int8 v7; // r6
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-8h]
  errors_errorString *v9; // [sp+8h] [bp-8h]
  errors_errorString *v10; // [sp+8h] [bp-8h]
  retval_25DB44 result; // [sp+20h] [bp+10h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( v.len )
  {
    v3 = 0;
    v4 = 0;
    v5 = 0;
    while ( v.len > v3 )
    {
      v6 = v.array[v3];
      v7 = v6 - 48;
      if ( (unsigned __int8)(v6 - 48) > 9u )
      {
        if ( (unsigned __int8)(v6 - 97) > 5u )
        {
          if ( (unsigned __int8)(v6 - 65) > 5u )
          {
            v10 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
            v10->s.len = 28;
            v10->s.str = (uint8 *)"invalid byte in chunk length";
            result.n = 0;
            result.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
            result.err.data = v10;
            return result;
          }

          v7 = v6 - 55;
        }
        else
        {
          v7 = v6 - 87;
        }
      }

      if ( v3 == 16 )
      {
        v9 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v9->s.len = 27;
        v9->s.str = (uint8 *)"http chunk length too large";
        result.n = 0;
        result.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result.err.data = v9;
        return result;
      }

      ++v3;
      v5 = (v4 >> 28) | (16 * v5);
      v4 = v7 | (16 * v4);
    }

    result.n = __PAIR64__(v5, v4);
    result.err.tab = nullptr;
    result.err.data = nullptr;
  }
  else
  {
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = 33;
    p_errors_errorString->s.str = (uint8 *)"empty hex number for chunk length";
    result.n = 0;
    result.err.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.err.data = p_errors_errorString;
  }

  return result;
}
