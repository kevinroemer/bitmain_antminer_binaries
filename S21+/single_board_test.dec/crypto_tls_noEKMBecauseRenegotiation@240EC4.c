// crypto/tls.noEKMBecauseRenegotiation
retval_240EC4 __gostk crypto_tls_noEKMBecauseRenegotiation(string label, _slice_uint8 context, int length)
{
  int v3; // r10
  int v4; // r1
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-8h]
  retval_240EC4 result; // [sp+2Ch] [bp+1Ch]

  v4 = *(_DWORD *)(v3 + 8);
  p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
  p_errors_errorString->s.len = 77;
  p_errors_errorString->s.str = (uint8 *)"crypto/tls: ExportKeyingMaterial is unavailable when renegotiation is enabled";
  result._r0.array = nullptr;
  result._r0.len = 0;
  result._r0.cap = 0;
  result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
  result._r1.data = p_errors_errorString;
  return result;
}
