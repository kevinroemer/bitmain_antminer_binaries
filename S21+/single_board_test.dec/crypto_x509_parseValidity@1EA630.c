// crypto/x509.parseValidity
retval_1EA630 __gostk crypto_x509_parseValidity(vendor_golang_org_x_crypto_cryptobyte_String der)
{
  int v1; // r10
  int v2; // r1
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r0
  internal_abi_ITab *v9; // r2
  void *v10; // r3
  internal_abi_ITab *err_tab; // [sp+24h] [bp-40h]
  internal_abi_ITab *err_taba; // [sp+24h] [bp-40h]
  time_Time notBefore; // [sp+28h] [bp-3Ch] BYREF
  time_Time notAfter; // [sp+3Ch] [bp-28h] BYREF
  _BYTE v15[20]; // [sp+50h] [bp-14h] BYREF
  retval_1EA630 result; // [sp+74h] [bp+10h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  v3 = ((int (__fastcall *)(_DWORD, retval_1EA630 *))loc_8ECBC)(0, &result);
  v4 = ((int (__fastcall *)(int, time_Time *))loc_8ECBC)(v3, &result._r1);
  ((void (__fastcall *)(int, _BYTE *))loc_8ECBC)(v4, v15);
  err_tab = crypto_x509_parseTime(&der)._r1.tab;
  v5 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v5, v15, &notBefore);
  if ( err_tab )
  {
    goto LABEL_x72C;
  }

  ((void (__fastcall *)(_DWORD, _BYTE *))loc_8ECBC)(0, v15);
  err_taba = crypto_x509_parseTime(&der)._r1.tab;
  v6 = ((int (*)(void))loc_8F0AC)();
  ((void (__fastcall *)(int, _BYTE *, time_Time *))loc_8F0AC)(v6, v15, &notAfter);
  if ( err_taba )
  {
LABEL_x72C:
    v8 = ((int (__fastcall *)(_DWORD, retval_1EA630 *))loc_8ECBC)(0, &result);
    ((void (__fastcall *)(int, time_Time *))loc_8ECBC)(v8, &result._r1);
    result._r2.tab = v9;
    result._r2.data = v10;
  }
  else
  {
    v7 = ((int (*)(void))loc_8F0AC)();
    ((void (__fastcall *)(int, time_Time *, time_Time *))loc_8F0AC)(v7, &notAfter, &result._r1);
    result._r2.tab = nullptr;
    result._r2.data = nullptr;
  }

  return result;
}
