// crypto/internal/nistec/fiat.(*P384Element).Invert
crypto_internal_nistec_fiat_P384Element *__gostk crypto_internal_nistec_fiat__ptr_P384Element_Invert(
        crypto_internal_nistec_fiat_P384Element *e,
        crypto_internal_nistec_fiat_P384Element *x)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  int v8; // r11
  int i; // r0
  int j; // r0
  int k; // r0
  int m; // r0
  int n; // r0
  int ii; // r0
  int jj; // r0
  int kk; // r0
  int mm; // r0
  int nn; // r0
  int i1; // r0
  int v20; // [sp+10h] [bp-11Ch]
  int v21; // [sp+14h] [bp-118h]
  int v22; // [sp+18h] [bp-114h]
  int v23; // [sp+1Ch] [bp-110h]
  int v24; // [sp+20h] [bp-10Ch]
  int v25; // [sp+24h] [bp-108h]
  int v26; // [sp+28h] [bp-104h]
  int v27; // [sp+2Ch] [bp-100h]
  int v28; // [sp+30h] [bp-FCh]
  int v29; // [sp+34h] [bp-F8h]
  int s; // [sp+38h] [bp-F4h]
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement v31; // [sp+3Ch] [bp-F0h] BYREF
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement v32; // [sp+6Ch] [bp-C0h] BYREF
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement arg1; // [sp+9Ch] [bp-90h] BYREF
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement arg2; // [sp+CCh] [bp-60h] BYREF
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement out1; // [sp+FCh] [bp-30h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = ((int (__fastcall *)(_DWORD, uint64 *))loc_8ECA0)(0, out1);
  ((void (__fastcall *)(int, crypto_internal_nistec_fiat_P384Element *, uint64 *))loc_8F074)(v4, e, out1);
  v5 = ((int (__fastcall *)(_DWORD, uint64 *))loc_8ECA0)(0, arg2);
  v6 = ((int (__fastcall *)(int, uint64 *))loc_8ECA0)(v5, arg1);
  v7 = ((int (__fastcall *)(int, uint64 *))loc_8ECA0)(v6, v32);
  ((void (__fastcall *)(int, uint64 *))loc_8ECA0)(v7, v31);
  v8 = SLOBYTE(x->x[0]);
  crypto_internal_nistec_fiat_p384Square(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)x);
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p384Square(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p384Square(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1);
  for ( i = 1; i < 3; i = s )
  {
    s = i + 1;
    crypto_internal_nistec_fiat_p384Square(
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1);
  }

  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p384Square(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1);
  for ( j = 1; j < 6; j = v29 )
  {
    v29 = j + 1;
    crypto_internal_nistec_fiat_p384Square(
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  }

  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p384Square(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v32,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  for ( k = 1; k < 12; k = v28 )
  {
    v28 = k + 1;
    crypto_internal_nistec_fiat_p384Square(
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v32,
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v32);
  }

  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v32);
  for ( m = 0; m < 6; m = v27 )
  {
    v27 = m + 1;
    crypto_internal_nistec_fiat_p384Square(
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  }

  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p384Square(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v32,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p384Square(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v32);
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p384Square(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v31,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  for ( n = 1; n < 31; n = v26 )
  {
    v26 = n + 1;
    crypto_internal_nistec_fiat_p384Square(
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v31,
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v31);
  }

  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v32,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v32,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v31);
  crypto_internal_nistec_fiat_p384Square(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v31,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v32);
  for ( ii = 1; ii < 63; ii = v25 )
  {
    v25 = ii + 1;
    crypto_internal_nistec_fiat_p384Square(
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v31,
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v31);
  }

  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v32,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v32,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v31);
  crypto_internal_nistec_fiat_p384Square(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v31,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v32);
  for ( jj = 1; jj < 126; jj = v24 )
  {
    v24 = jj + 1;
    crypto_internal_nistec_fiat_p384Square(
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v31,
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v31);
  }

  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v32,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v32,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v31);
  for ( kk = 0; kk < 3; kk = v23 )
  {
    v23 = kk + 1;
    crypto_internal_nistec_fiat_p384Square(
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v32,
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v32);
  }

  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v32);
  for ( mm = 0; mm < 33; mm = v22 )
  {
    v22 = mm + 1;
    crypto_internal_nistec_fiat_p384Square(
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1);
  }

  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1);
  for ( nn = 0; nn < 94; nn = v21 )
  {
    v21 = nn + 1;
    crypto_internal_nistec_fiat_p384Square(
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  }

  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  for ( i1 = 0; i1 < 2; i1 = v20 )
  {
    v20 = i1 + 1;
    crypto_internal_nistec_fiat_p384Square(
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1);
  }

  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1);
  ((void (*)(void))loc_8F074)();
  return e;
}
