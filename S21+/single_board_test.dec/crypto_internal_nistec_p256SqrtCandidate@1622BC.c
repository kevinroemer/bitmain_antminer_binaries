// crypto/internal/nistec.p256SqrtCandidate
void __gostk crypto_internal_nistec_p256SqrtCandidate(
        crypto_internal_nistec_fiat_P256Element *z,
        crypto_internal_nistec_fiat_P256Element *x)
{
  int v2; // r10
  int v3; // r1
  char v4; // t1
  int v5; // r11
  int i; // r0
  int j; // r0
  int k; // r0
  int m; // r0
  int n; // r0
  int ii; // r0
  int jj; // r0
  int v13; // [sp+10h] [bp-3Ch]
  int v14; // [sp+14h] [bp-38h]
  int v15; // [sp+18h] [bp-34h]
  int v16; // [sp+1Ch] [bp-30h]
  int v17; // [sp+20h] [bp-2Ch]
  int v18; // [sp+24h] [bp-28h]
  int s; // [sp+28h] [bp-24h]
  crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement out1; // [sp+2Ch] [bp-20h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, out1);
  v4 = z->x[0];
  v5 = SLOBYTE(x->x[0]);
  crypto_internal_nistec_fiat_p256Square(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)z,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)x);
  crypto_internal_nistec_fiat_p256Mul(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)z,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)z);
  crypto_internal_nistec_fiat_p256Square(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)z);
  for ( i = 1; i < 2; i = s )
  {
    s = i + 1;
    crypto_internal_nistec_fiat_p256Square(
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1,
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1);
  }

  crypto_internal_nistec_fiat_p256Mul(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)z,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)z,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p256Square(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)z);
  for ( j = 1; j < 4; j = v18 )
  {
    v18 = j + 1;
    crypto_internal_nistec_fiat_p256Square(
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1,
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1);
  }

  crypto_internal_nistec_fiat_p256Mul(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)z,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)z,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p256Square(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)z);
  for ( k = 1; k < 8; k = v17 )
  {
    v17 = k + 1;
    crypto_internal_nistec_fiat_p256Square(
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1,
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1);
  }

  crypto_internal_nistec_fiat_p256Mul(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)z,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)z,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p256Square(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)z);
  for ( m = 1; m < 16; m = v16 )
  {
    v16 = m + 1;
    crypto_internal_nistec_fiat_p256Square(
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1,
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1);
  }

  crypto_internal_nistec_fiat_p256Mul(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)z,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)z,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1);
  for ( n = 0; n < 32; n = v15 )
  {
    v15 = n + 1;
    crypto_internal_nistec_fiat_p256Square(
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)z,
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)z);
  }

  crypto_internal_nistec_fiat_p256Mul(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)z,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)z);
  for ( ii = 0; ii < 96; ii = v14 )
  {
    v14 = ii + 1;
    crypto_internal_nistec_fiat_p256Square(
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)z,
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)z);
  }

  crypto_internal_nistec_fiat_p256Mul(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)z,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)z);
  for ( jj = 0; jj < 94; jj = v13 )
  {
    v13 = jj + 1;
    crypto_internal_nistec_fiat_p256Square(
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)z,
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)z);
  }
}
