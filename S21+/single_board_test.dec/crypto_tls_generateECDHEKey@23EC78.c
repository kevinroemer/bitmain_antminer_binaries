// crypto/tls.generateECDHEKey
retval_23EC78 __gostk crypto_tls_generateECDHEKey(io_Reader_0 rand, unsigned __int16 curveID)
{
  int v2; // r10
  int v3; // r1
  const char *v4; // r1
  int v5; // r0
  errors_errorString *p_errors_errorString; // [sp+8h] [bp-14h]
  retval_23EC78 result; // [sp+2Ch] [bp+10h]
  retval_23EC78 v10; // 0:^10.12

  v3 = *(_DWORD *)(v2 + 8);
  if ( curveID > 24u )
  {
    if ( curveID == 25 )
    {
      v4 = " v.";
      v5 = 1;
      goto LABEL_xD30;
    }

    if ( curveID == 29 )
    {
      v4 = " v.";
      v5 = 1;
      goto LABEL_xD30;
    }
  }
  else
  {
    if ( curveID == 23 )
    {
      v4 = " v.";
      v5 = 1;
      goto LABEL_xD30;
    }

    if ( curveID == 24 )
    {
      v4 = " v.";
      v5 = 1;
      goto LABEL_xD30;
    }
  }

  v5 = 0;
  v4 = nullptr;

LABEL_xD30:
  if ( v5 )
  {
    (*((void (**)(void))v4 + 3))();
    return v10;
  }
  else
  {
    p_errors_errorString = (errors_errorString *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    p_errors_errorString->s.len = 38;
    p_errors_errorString->s.str = (uint8 *)"tls: internal error: unsupported curve";
    result._r0 = nullptr;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = p_errors_errorString;
  }

  return result;
}
