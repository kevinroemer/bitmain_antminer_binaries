// errors.New
error_0 __gostk errors_New(string text)
{
  uint8 **v1; // r8
  int v2; // r10
  int v3; // r1
  errors_errorString *p_errors_errorString; // r0
  uint8 *str; // r1
  error_0 result; // [sp+1Ch] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
  p_errors_errorString->s.len = text.len;
  if ( *(_DWORD *)&runtime_writeBarrier.enabled )
  {
    runtime_gcWriteBarrier1();
    str = text.str;
    *v1 = text.str;
  }
  else
  {
    str = text.str;
  }

  p_errors_errorString->s.str = str;
  result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
  result.data = p_errors_errorString;
  return result;
}
