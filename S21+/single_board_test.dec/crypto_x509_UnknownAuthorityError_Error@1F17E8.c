// crypto/x509.UnknownAuthorityError.Error
string __gostk crypto_x509_UnknownAuthorityError_Error(crypto_x509_UnknownAuthorityError_0 e)
{
  int v1; // r10
  int v2; // r1
  __int32 len; // r4
  uint8 *str; // r5
  string *array; // r3
  uint8 *v6; // r3
  internal_abi_ITab *tab; // r0
  math_big_Int *SerialNumber; // r0
  string v9; // r0
  string v10; // kr00_8
  int v11; // r2
  unsigned int v12; // r3
  char v13; // zf
  int v14; // r0
  string v15; // r0
  string x; // [sp+4h] [bp-50h]
  string x_4; // [sp+8h] [bp-4Ch]
  string x_4a; // [sp+8h] [bp-4Ch]
  void *x_8; // [sp+Ch] [bp-48h]
  math_big_nat x_8a; // [sp+Ch] [bp-48h]
  _slice_uint8 ptr; // [sp+18h] [bp-3Ch]
  string ptra; // [sp+18h] [bp-3Ch]
  runtime_tmpBuf buf; // [sp+24h] [bp-30h] BYREF
  _DWORD v24[4]; // [sp+44h] [bp-10h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  if ( e.hintErr.tab )
  {
    len = e.hintCert->Subject.CommonName.len;
    str = e.hintCert->Subject.CommonName.str;
    if ( len )
    {
      tab = e.hintErr.tab;
      v6 = e.hintCert->Subject.CommonName.str;
    }

    else if ( e.hintCert->Subject.Organization.len )
    {
      array = e.hintCert->Subject.Organization.array;
      len = array->len;
      v6 = array->str;
      tab = e.hintErr.tab;
    }
    else
    {
      SerialNumber = e.hintCert->SerialNumber;
      if ( SerialNumber )
      {
        ptr = math_big_nat_itoa(SerialNumber->abs, SerialNumber->neg, 10);
        v9 = runtime_slicebytetostring((runtime_tmpBuf *)buf, ptr.array, ptr.len);
      }
      else
      {
        v9.len = 5;
        v9.str = (uint8 *)"<nil>";
      }

      x_4.str = (uint8 *)"serial:";
      x_4.len = 7;
      v10 = runtime_concatstring2(nullptr, x_4, v9);
      len = v10.len;
      v6 = v10.str;
      tab = e.hintErr.tab;
    }

    ((void (__fastcall *)(_DWORD, _DWORD *, internal_abi_ITab *, uint8 *))loc_8ECC0)(0, v24, tab, v6);
    if ( v13 )
    {
      v14 = v11;
    }
    else
    {
      v14 = *(_DWORD *)(v11 + 4);
    }

    v24[0] = v14;
    v24[1] = e.hintErr.data;
    x_8 = runtime_convTstring((string)__PAIR64__(len, v12));
    v24[2] = &RTYPE_string;
    v24[3] = x_8;
    x.str = (uint8 *)" (possibly because of %q while trying to verify candidate authority certificate %q)";
    x.len = 83;
    x_8a.array = v24;
    *(_QWORD *)&x_8a.len = 8589934594LL;
    ptra = fmt_Sprintf(x, (_slice_interface__0)x_8a);
    x_4a.str = (uint8 *)"x509: certificate signed by unknown authority";
    x_4a.len = 45;
    return runtime_concatstring2(nullptr, x_4a, ptra);
  }
  else
  {
    v15.len = 45;
    v15.str = (uint8 *)"x509: certificate signed by unknown authority";
  }

  return v15;
}
