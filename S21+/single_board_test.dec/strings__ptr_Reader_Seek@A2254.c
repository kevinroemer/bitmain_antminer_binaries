// strings.(*Reader).Seek
retval_A2254 __gostk strings__ptr_Reader_Seek(strings_Reader *r, int64 offset, int whence)
{
  int v3; // r10
  int v4; // r1
  int64 v5; // kr10_8
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-8h]
  errors_errorString *v7; // [sp+8h] [bp-8h]
  retval_A2254 result; // [sp+24h] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  r->prevRune = -1;
  if ( whence )
  {
    if ( whence == 1 )
    {
      v5 = r->i + offset;
    }
    else
    {
      if ( whence != 2 )
      {
        v7 = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
        v7->s.len = 35;
        v7->s.str = (uint8 *)"strings.Reader.Seek: invalid whence";
        result._r0 = 0;
        result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
        result._r1.data = v7;
        return result;
      }

      v5 = r->s.len + offset;
    }
  }
  else
  {
    v5 = offset;
  }

  if ( v5 >= 0 )
  {
    r->i = v5;
    result._r0 = v5;
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
  }
  else
  {
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = 38;
    p_errors_errorString->s.str = (uint8 *)"strings.Reader.Seek: negative position";
    result._r0 = 0;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = p_errors_errorString;
  }

  return result;
}
