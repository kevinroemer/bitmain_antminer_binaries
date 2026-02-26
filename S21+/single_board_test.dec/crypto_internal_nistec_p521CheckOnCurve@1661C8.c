// crypto/internal/nistec.p521CheckOnCurve
error_0 __gostk crypto_internal_nistec_p521CheckOnCurve(
        crypto_internal_nistec_fiat_P521Element *x,
        crypto_internal_nistec_fiat_P521Element *y)
{
  int v2; // r10
  int v3; // r1
  int v4; // r11
  uint64 *arg1; // [sp+8h] [bp-9Ch]
  crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement out1; // [sp+10h] [bp-94h] BYREF
  crypto_internal_nistec_fiat_P521Element y2; // [sp+58h] [bp-4Ch] BYREF
  crypto_internal_nistec_fiat_P521Element *rhs; // [sp+A0h] [bp-4h]
  error_0 result; // [sp+B0h] [bp+Ch]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, crypto_internal_nistec_fiat_P521Element *))loc_8EC88)(0, &y2);
  rhs = crypto_internal_nistec_p521Polynomial(&y2, x);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8EC88)(0, out1);
  v4 = SLOBYTE(y->x[0]);
  crypto_internal_nistec_fiat_p521Square(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)y);
  if ( crypto_internal_nistec_fiat__ptr_P521Element_Equal(rhs, (crypto_internal_nistec_fiat_P521Element *)out1) == 1 )
  {
    result.tab = nullptr;
    result.data = nullptr;
  }
  else
  {
    arg1 = (uint64 *)runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    *((_DWORD *)arg1 + 1) = 23;
    *(_DWORD *)arg1 = "P521 point not on curve";
    result.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result.data = arg1;
  }

  return result;
}
