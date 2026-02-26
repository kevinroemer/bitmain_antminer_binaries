// crypto/internal/nistec/fiat.(*P521Element).Invert
crypto_internal_nistec_fiat_P521Element *__gostk crypto_internal_nistec_fiat__ptr_P521Element_Invert(
        crypto_internal_nistec_fiat_P521Element *e,
        crypto_internal_nistec_fiat_P521Element *x)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  int v5; // r11
  int i; // r0
  int j; // r0
  int k; // r0
  int m; // r0
  int n; // r0
  int ii; // r0
  int jj; // r0
  int kk; // r0
  int mm; // r0
  int v15; // [sp+10h] [bp-B4h]
  int v16; // [sp+14h] [bp-B0h]
  int v17; // [sp+18h] [bp-ACh]
  int v18; // [sp+1Ch] [bp-A8h]
  int v19; // [sp+20h] [bp-A4h]
  int v20; // [sp+24h] [bp-A0h]
  int v21; // [sp+28h] [bp-9Ch]
  int v22; // [sp+2Ch] [bp-98h]
  int s; // [sp+30h] [bp-94h]
  crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement arg1; // [sp+34h] [bp-90h] BYREF
  crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement out1; // [sp+7Ch] [bp-48h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = ((int (__fastcall *)(_DWORD, uint64 *))loc_8EC88)(0, out1);
  ((void (__fastcall *)(int, crypto_internal_nistec_fiat_P521Element *, uint64 *))loc_8F044)(v4, e, out1);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8EC88)(0, arg1);
  v5 = SLOBYTE(x->x[0]);
  crypto_internal_nistec_fiat_p521Square(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)x);
  crypto_internal_nistec_fiat_p521Mul(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p521Square(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1);
  for ( i = 1; i < 2; i = s )
  {
    s = i + 1;
    crypto_internal_nistec_fiat_p521Square(
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1,
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1);
  }

  crypto_internal_nistec_fiat_p521Mul(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1);
  crypto_internal_nistec_fiat_p521Square(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1);
  for ( j = 1; j < 4; j = v22 )
  {
    v22 = j + 1;
    crypto_internal_nistec_fiat_p521Square(
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1,
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1);
  }

  crypto_internal_nistec_fiat_p521Mul(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1);
  crypto_internal_nistec_fiat_p521Square(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1);
  for ( k = 1; k < 8; k = v21 )
  {
    v21 = k + 1;
    crypto_internal_nistec_fiat_p521Square(
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1,
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1);
  }

  crypto_internal_nistec_fiat_p521Mul(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1);
  crypto_internal_nistec_fiat_p521Square(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1);
  for ( m = 1; m < 16; m = v20 )
  {
    v20 = m + 1;
    crypto_internal_nistec_fiat_p521Square(
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1,
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1);
  }

  crypto_internal_nistec_fiat_p521Mul(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1);
  crypto_internal_nistec_fiat_p521Square(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1);
  for ( n = 1; n < 32; n = v19 )
  {
    v19 = n + 1;
    crypto_internal_nistec_fiat_p521Square(
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1,
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1);
  }

  crypto_internal_nistec_fiat_p521Mul(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1);
  crypto_internal_nistec_fiat_p521Square(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p521Mul(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1);
  for ( ii = 0; ii < 64; ii = v18 )
  {
    v18 = ii + 1;
    crypto_internal_nistec_fiat_p521Square(
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1,
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1);
  }

  crypto_internal_nistec_fiat_p521Mul(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1);
  crypto_internal_nistec_fiat_p521Square(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p521Mul(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1);
  for ( jj = 0; jj < 129; jj = v17 )
  {
    v17 = jj + 1;
    crypto_internal_nistec_fiat_p521Square(
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1,
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1);
  }

  crypto_internal_nistec_fiat_p521Mul(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1);
  crypto_internal_nistec_fiat_p521Square(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p521Mul(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1);
  for ( kk = 0; kk < 259; kk = v16 )
  {
    v16 = kk + 1;
    crypto_internal_nistec_fiat_p521Square(
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1,
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1);
  }

  crypto_internal_nistec_fiat_p521Mul(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1);
  for ( mm = 0; mm < 2; mm = v15 )
  {
    v15 = mm + 1;
    crypto_internal_nistec_fiat_p521Square(
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
      (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1);
  }

  crypto_internal_nistec_fiat_p521Mul(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1);
  ((void (*)(void))loc_8F044)();
  return e;
}
