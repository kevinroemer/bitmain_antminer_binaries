// crypto/tls.(*Conn).connectionStateLocked.func1
retval_214D6C __gostk crypto_tls__ptr_Conn_connectionStateLocked_func1(string label, _slice_uint8 context, int length)
{
  int v3; // r7
  int v4; // r10
  int v5; // r1
  string v6; // [sp+8h] [bp-2Ch]
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-2Ch]
  signed __int32 v8; // [sp+20h] [bp-14h]
  signed __int32 v9; // [sp+24h] [bp-10h]
  crypto_tls_Conn_0 *c; // [sp+30h] [bp-4h]
  retval_214D6C result; // [sp+50h] [bp+1Ch]
  error_0 v13; // 0:^28.8

  v5 = *(_DWORD *)(v4 + 8);
  c = *(crypto_tls_Conn_0 **)(v3 + 4);
  v6 = internal_godebug__ptr_Setting_Value(crypto_tls_tlsunsafeekm);
  if ( v6.len == 1 && *v6.str == 49 )
  {
    internal_godebug__ptr_Setting_IncNonDefault(crypto_tls_tlsunsafeekm);
    result._r0.array = (uint8 *)(*(int (__gostk **)(uint8 *, __int32, uint8 *, signed __int32, signed __int32, int))c->ekm)(
                                  label.str,
                                  label.len,
                                  context.array,
                                  context.len,
                                  context.cap,
                                  length);
    result._r0.len = v8;
    result._r0.cap = v9;
    result._r1 = v13;
  }
  else
  {
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = 148;
    p_errors_errorString->s.str = (uint8 *)"crypto/tls: ExportKeyingMaterial is unavailable when neither TLS 1.3 nor Exte"
                                           "nded Master Secret are negotiated; override with GODEBUG=tlsunsafeekm=1";
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = p_errors_errorString;
  }

  return result;
}
