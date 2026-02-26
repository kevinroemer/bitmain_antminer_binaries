// crypto/internal/nistec/fiat.(*P224Element).Invert
crypto_internal_nistec_fiat_P224Element *__gostk crypto_internal_nistec_fiat__ptr_P224Element_Invert(
        crypto_internal_nistec_fiat_P224Element *e,
        crypto_internal_nistec_fiat_P224Element *x)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  int v5; // r0
  int v6; // r0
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
  int v17; // [sp+10h] [bp-A4h]
  int v18; // [sp+14h] [bp-A0h]
  int v19; // [sp+18h] [bp-9Ch]
  int v20; // [sp+1Ch] [bp-98h]
  int v21; // [sp+20h] [bp-94h]
  int v22; // [sp+24h] [bp-90h]
  int v23; // [sp+28h] [bp-8Ch]
  int v24; // [sp+2Ch] [bp-88h]
  int s; // [sp+30h] [bp-84h]
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement v26; // [sp+34h] [bp-80h] BYREF
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement arg2; // [sp+54h] [bp-60h] BYREF
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement arg1; // [sp+74h] [bp-40h] BYREF
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement out1; // [sp+94h] [bp-20h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = ((int (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, out1);
  ((void (__fastcall *)(int, crypto_internal_nistec_fiat_P224Element *, uint64 *))loc_8F094)(v4, e, out1);
  v5 = ((int (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, arg1);
  v6 = ((int (__fastcall *)(int, uint64 *))loc_8ECB0)(v5, arg2);
  ((void (__fastcall *)(int, uint64 *))loc_8ECB0)(v6, v26);
  v7 = SLOBYTE(x->x[0]);
  crypto_internal_nistec_fiat_p224Square(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)x);
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p224Square(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1);
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p224Square(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1);
  for ( i = 1; i < 3; i = s )
  {
    s = i + 1;
    crypto_internal_nistec_fiat_p224Square(
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2);
  }

  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p224Square(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v26,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2);
  for ( j = 1; j < 6; j = v24 )
  {
    v24 = j + 1;
    crypto_internal_nistec_fiat_p224Square(
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v26,
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v26);
  }

  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v26);
  for ( k = 0; k < 2; k = v23 )
  {
    v23 = k + 1;
    crypto_internal_nistec_fiat_p224Square(
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2);
  }

  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p224Square(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1);
  for ( m = 1; m < 3; m = v22 )
  {
    v22 = m + 1;
    crypto_internal_nistec_fiat_p224Square(
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2);
  }

  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p224Square(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1);
  for ( n = 1; n < 14; n = v21 )
  {
    v21 = n + 1;
    crypto_internal_nistec_fiat_p224Square(
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2);
  }

  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p224Square(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1);
  for ( ii = 1; ii < 17; ii = v20 )
  {
    v20 = ii + 1;
    crypto_internal_nistec_fiat_p224Square(
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2);
  }

  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p224Square(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1);
  for ( jj = 1; jj < 48; jj = v19 )
  {
    v19 = jj + 1;
    crypto_internal_nistec_fiat_p224Square(
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2);
  }

  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p224Square(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1);
  for ( kk = 1; kk < 31; kk = v18 )
  {
    v18 = kk + 1;
    crypto_internal_nistec_fiat_p224Square(
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2);
  }

  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2);
  for ( mm = 0; mm < 97; mm = v17 )
  {
    v17 = mm + 1;
    crypto_internal_nistec_fiat_p224Square(
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1);
  }

  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1);
  ((void (*)(void))loc_8F094)();
  return e;
}
