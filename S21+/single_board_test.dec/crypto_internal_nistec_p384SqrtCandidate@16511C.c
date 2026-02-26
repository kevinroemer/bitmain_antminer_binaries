// crypto/internal/nistec.p384SqrtCandidate
void __gostk crypto_internal_nistec_p384SqrtCandidate(
        crypto_internal_nistec_fiat_P384Element *z,
        crypto_internal_nistec_fiat_P384Element *x)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  int v5; // r0
  char v6; // t1
  int v7; // r11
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
  int v19; // [sp+10h] [bp-BCh]
  int v20; // [sp+14h] [bp-B8h]
  int v21; // [sp+18h] [bp-B4h]
  int v22; // [sp+1Ch] [bp-B0h]
  int v23; // [sp+20h] [bp-ACh]
  int v24; // [sp+24h] [bp-A8h]
  int v25; // [sp+28h] [bp-A4h]
  int v26; // [sp+2Ch] [bp-A0h]
  int v27; // [sp+30h] [bp-9Ch]
  int v28; // [sp+34h] [bp-98h]
  int s; // [sp+38h] [bp-94h]
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement arg2; // [sp+3Ch] [bp-90h] BYREF
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement arg1; // [sp+6Ch] [bp-60h] BYREF
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement out1; // [sp+9Ch] [bp-30h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = ((int (__fastcall *)(_DWORD, uint64 *))loc_8ECA0)(0, out1);
  v5 = ((int (__fastcall *)(int, uint64 *))loc_8ECA0)(v4, arg1);
  ((void (__fastcall *)(int, uint64 *))loc_8ECA0)(v5, arg2);
  v6 = z->x[0];
  v7 = SLOBYTE(x->x[0]);
  crypto_internal_nistec_fiat_p384Square(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)z,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)x);
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)z,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)z);
  crypto_internal_nistec_fiat_p384Square(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)z,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)z);
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)z);
  crypto_internal_nistec_fiat_p384Square(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)z,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1);
  for ( i = 1; i < 3; i = s )
  {
    s = i + 1;
    crypto_internal_nistec_fiat_p384Square(
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)z,
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)z);
  }

  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)z);
  crypto_internal_nistec_fiat_p384Square(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1);
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)z,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  for ( j = 0; j < 5; j = v28 )
  {
    v28 = j + 1;
    crypto_internal_nistec_fiat_p384Square(
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  }

  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p384Square(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1);
  for ( k = 1; k < 12; k = v27 )
  {
    v27 = k + 1;
    crypto_internal_nistec_fiat_p384Square(
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  }

  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  for ( m = 0; m < 7; m = v26 )
  {
    v26 = m + 1;
    crypto_internal_nistec_fiat_p384Square(
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1);
  }

  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)z,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1);
  crypto_internal_nistec_fiat_p384Square(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)z,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1);
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)z,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)z);
  crypto_internal_nistec_fiat_p384Square(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)z);
  for ( n = 1; n < 31; n = v25 )
  {
    v25 = n + 1;
    crypto_internal_nistec_fiat_p384Square(
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  }

  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p384Square(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1);
  for ( ii = 1; ii < 63; ii = v24 )
  {
    v24 = ii + 1;
    crypto_internal_nistec_fiat_p384Square(
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  }

  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p384Square(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1);
  for ( jj = 1; jj < 126; jj = v23 )
  {
    v23 = jj + 1;
    crypto_internal_nistec_fiat_p384Square(
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  }

  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  for ( kk = 0; kk < 3; kk = v22 )
  {
    v22 = kk + 1;
    crypto_internal_nistec_fiat_p384Square(
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1);
  }

  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1);
  for ( mm = 0; mm < 33; mm = v21 )
  {
    v21 = mm + 1;
    crypto_internal_nistec_fiat_p384Square(
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1);
  }

  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)z,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)z,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1);
  for ( nn = 0; nn < 64; nn = v20 )
  {
    v20 = nn + 1;
    crypto_internal_nistec_fiat_p384Square(
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)z,
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)z);
  }

  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)z,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)z);
  for ( i1 = 0; i1 < 30; i1 = v19 )
  {
    v19 = i1 + 1;
    crypto_internal_nistec_fiat_p384Square(
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)z,
      (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)z);
  }
}
