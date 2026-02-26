// crypto/x509.parseTime
retval_1EA490 __gostk crypto_x509_parseTime(vendor_golang_org_x_crypto_cryptobyte_String *der)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  int len; // r3
  uint8 *array; // r4
  bool v6; // zf
  time_Time *out; // [sp+8h] [bp-20h]
  time_Time *outa; // [sp+8h] [bp-20h]
  time_Time *outb; // [sp+8h] [bp-20h]
  time_Time t; // [sp+10h] [bp-18h] BYREF
  time_Time *v11; // [sp+24h] [bp-4h]
  retval_1EA490 result; // [sp+30h] [bp+8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = ((int (__fastcall *)(_DWORD, retval_1EA490 *))loc_8ECBC)(0, &result);
  ((void (__fastcall *)(int, time_Time *))loc_8ECBC)(v3, &t);
  len = der->len;
  array = der->array;
  v6 = len == 0;
  if ( !len )
  {
LABEL_x4D8:
    if ( v6 || *array != 24 )
    {
      out = (time_Time *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      v11 = out;
      HIDWORD(out->wall) = 29;
      LODWORD(out->wall) = "x509: unsupported time format";
      ((void (*)(void))loc_8F0AC)();
      result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result._r1.data = v11;
      return result;
    }

    if ( !vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1GeneralizedTime(der, &t) )
    {
      outa = (time_Time *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
      v11 = outa;
      HIDWORD(outa->wall) = 31;
      LODWORD(outa->wall) = "x509: malformed GeneralizedTime";
      ((void (*)(void))loc_8F0AC)();
      result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
      result._r1.data = v11;
      return result;
    }

    goto LABEL_x5A8;
  }

  if ( *array != 23 )
  {
    v6 = len == 0;
    goto LABEL_x4D8;
  }

  if ( vendor_golang_org_x_crypto_cryptobyte__ptr_String_ReadASN1UTCTime(der, &t) )
  {
LABEL_x5A8:
    ((void (*)(void))loc_8F0AC)();
    result._r1.tab = nullptr;
    result._r1.data = nullptr;
    return result;
  }

  outb = (time_Time *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
  v11 = outb;
  HIDWORD(outb->wall) = 23;
  LODWORD(outb->wall) = "x509: malformed UTCTime";
  ((void (*)(void))loc_8F0AC)();
  result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
  result._r1.data = v11;
  return result;
}
