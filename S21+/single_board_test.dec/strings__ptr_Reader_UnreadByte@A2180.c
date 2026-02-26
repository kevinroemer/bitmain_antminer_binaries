// strings.(*Reader).UnreadByte
error_0 __gostk strings__ptr_Reader_UnreadByte(strings_Reader *r)
{
  int v1; // r10
  int v2; // r1
  int i; // r1
  int i_high; // r2
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-8h]
  error_0 result; // [sp+18h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  if ( r->i < 0 || HIDWORD(r->i) == 0 && LODWORD(r->i) == 0 )
  {
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = 49;
    p_errors_errorString->s.str = (uint8 *)"strings.Reader.UnreadByte: at beginning of string";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = p_errors_errorString;
  }
  else
  {
    r->prevRune = -1;
    i = r->i;
    i_high = HIDWORD(r->i);
    LODWORD(r->i) = i - 1;
    HIDWORD(r->i) = (i != 0) + i_high - 1;
    result.tab = nullptr;
    result.data = nullptr;
  }

  return result;
}
