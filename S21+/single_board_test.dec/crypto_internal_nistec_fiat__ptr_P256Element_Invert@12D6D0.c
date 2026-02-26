// crypto/internal/nistec/fiat.(*P256Element).Invert
crypto_internal_nistec_fiat_P256Element *__gostk crypto_internal_nistec_fiat__ptr_P256Element_Invert(
        crypto_internal_nistec_fiat_P256Element *e,
        crypto_internal_nistec_fiat_P256Element *x)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  int v5; // r0
  int v6; // r11
  int i; // r0
  int j; // r0
  int k; // r0
  int m; // r0
  int n; // r0
  int ii; // r0
  int jj; // r0
  int kk; // r0
  int mm; // r0
  int v16; // [sp+10h] [bp-84h]
  int v17; // [sp+14h] [bp-80h]
  int v18; // [sp+18h] [bp-7Ch]
  int v19; // [sp+1Ch] [bp-78h]
  int v20; // [sp+20h] [bp-74h]
  int v21; // [sp+24h] [bp-70h]
  int v22; // [sp+28h] [bp-6Ch]
  int v23; // [sp+2Ch] [bp-68h]
  int s; // [sp+30h] [bp-64h]
  crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement arg2; // [sp+34h] [bp-60h] BYREF
  crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement arg1; // [sp+54h] [bp-40h] BYREF
  crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement out1; // [sp+74h] [bp-20h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = ((int (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, out1);
  ((void (__fastcall *)(int, crypto_internal_nistec_fiat_P256Element *, uint64 *))loc_8F094)(v4, e, out1);
  v5 = ((int (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, arg1);
  ((void (__fastcall *)(int, uint64 *))loc_8ECB0)(v5, arg2);
  v6 = SLOBYTE(x->x[0]);
  crypto_internal_nistec_fiat_p256Square(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)x);
  crypto_internal_nistec_fiat_p256Mul(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p256Square(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p256Mul(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p256Square(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1);
  for ( i = 1; i < 3; i = s )
  {
    s = i + 1;
    crypto_internal_nistec_fiat_p256Square(
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1,
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1);
  }

  crypto_internal_nistec_fiat_p256Mul(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1);
  crypto_internal_nistec_fiat_p256Square(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1);
  for ( j = 1; j < 6; j = v23 )
  {
    v23 = j + 1;
    crypto_internal_nistec_fiat_p256Square(
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg2,
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg2);
  }

  crypto_internal_nistec_fiat_p256Mul(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg2);
  for ( k = 0; k < 3; k = v22 )
  {
    v22 = k + 1;
    crypto_internal_nistec_fiat_p256Square(
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1,
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1);
  }

  crypto_internal_nistec_fiat_p256Mul(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1);
  crypto_internal_nistec_fiat_p256Square(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p256Mul(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1);
  crypto_internal_nistec_fiat_p256Square(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1);
  for ( m = 1; m < 16; m = v21 )
  {
    v21 = m + 1;
    crypto_internal_nistec_fiat_p256Square(
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg2,
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg2);
  }

  crypto_internal_nistec_fiat_p256Mul(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg2);
  for ( n = 0; n < 15; n = v20 )
  {
    v20 = n + 1;
    crypto_internal_nistec_fiat_p256Square(
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1,
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1);
  }

  crypto_internal_nistec_fiat_p256Mul(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1);
  for ( ii = 0; ii < 17; ii = v19 )
  {
    v19 = ii + 1;
    crypto_internal_nistec_fiat_p256Square(
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1,
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1);
  }

  crypto_internal_nistec_fiat_p256Mul(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1);
  for ( jj = 0; jj < 143; jj = v18 )
  {
    v18 = jj + 1;
    crypto_internal_nistec_fiat_p256Square(
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1,
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1);
  }

  crypto_internal_nistec_fiat_p256Mul(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1);
  for ( kk = 0; kk < 47; kk = v17 )
  {
    v17 = kk + 1;
    crypto_internal_nistec_fiat_p256Square(
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1,
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1);
  }

  crypto_internal_nistec_fiat_p256Mul(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)arg1);
  for ( mm = 0; mm < 2; mm = v16 )
  {
    v16 = mm + 1;
    crypto_internal_nistec_fiat_p256Square(
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1,
      (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1);
  }

  crypto_internal_nistec_fiat_p256Mul(
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p256MontgomeryDomainFieldElement *)out1);
  ((void (*)(void))loc_8F094)();
  return e;
}
