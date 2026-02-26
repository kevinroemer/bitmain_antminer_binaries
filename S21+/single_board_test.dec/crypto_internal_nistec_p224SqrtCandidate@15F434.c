// crypto/internal/nistec.p224SqrtCandidate
void __gostk crypto_internal_nistec_p224SqrtCandidate(
        crypto_internal_nistec_fiat_P224Element *r,
        crypto_internal_nistec_fiat_P224Element *x)
{
  int v2; // r10
  int v3; // r1
  int v4; // r0
  char v5; // t1
  int v6; // r11
  int k; // r0
  int m; // r0
  int n; // r0
  int ii; // r0
  int jj; // r0
  int kk; // r0
  int mm; // r0
  int v14; // r0
  int v15; // r0
  int nn; // r0
  int v17; // r11
  int v18; // r0
  int v19; // r2
  unsigned int v20; // r3
  int i1; // r0
  int v22; // r11
  uint64 *arg2; // [sp+Ch] [bp-120h]
  int v24; // [sp+18h] [bp-114h]
  int v25; // [sp+1Ch] [bp-110h]
  int v26; // [sp+20h] [bp-10Ch]
  int v27; // [sp+24h] [bp-108h]
  int v28; // [sp+28h] [bp-104h]
  int v29; // [sp+2Ch] [bp-100h]
  int s; // [sp+30h] [bp-FCh]
  int j; // [sp+34h] [bp-F8h]
  unsigned int i; // [sp+38h] [bp-F4h]
  unsigned __int64 cond; // [sp+3Ch] [bp-F0h]
  int v34; // [sp+48h] [bp-E4h]
  crypto_internal_nistec_fiat_P224Element e; // [sp+4Ch] [bp-E0h] BYREF
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement v36; // [sp+6Ch] [bp-C0h] BYREF
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement v37; // [sp+8Ch] [bp-A0h] BYREF
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement v38; // [sp+ACh] [bp-80h] BYREF
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement v39; // [sp+CCh] [bp-60h] BYREF
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement arg1; // [sp+ECh] [bp-40h] BYREF
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement out1; // [sp+10Ch] [bp-20h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  sync__ptr_Once_Do(&crypto_internal_nistec_p224GGOnce, (func)&off_32385C);
  v4 = ((int (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, out1);
  ((void (__fastcall *)(int, uint64 *))loc_8ECB0)(v4, arg1);
  v5 = r->x[0];
  v6 = SLOBYTE(x->x[0]);
  crypto_internal_nistec_fiat_p224Square(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)r,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)x);
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)r,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)r);
  crypto_internal_nistec_fiat_p224Square(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)r,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)r);
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)r,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)r);
  crypto_internal_nistec_fiat_p224Square(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)r);
  for ( k = 1; k < 3; k = s )
  {
    s = k + 1;
    crypto_internal_nistec_fiat_p224Square(
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1);
  }

  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)r,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p224Square(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)r,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)x,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1);
  for ( m = 0; m < 5; m = v29 )
  {
    v29 = m + 1;
    crypto_internal_nistec_fiat_p224Square(
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1);
  }

  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1);
  crypto_internal_nistec_fiat_p224Square(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1);
  for ( n = 1; n < 12; n = v28 )
  {
    v28 = n + 1;
    crypto_internal_nistec_fiat_p224Square(
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1);
  }

  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1);
  crypto_internal_nistec_fiat_p224Square(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1);
  for ( ii = 1; ii < 7; ii = v27 )
  {
    v27 = ii + 1;
    crypto_internal_nistec_fiat_p224Square(
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1);
  }

  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)r,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)r,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1);
  for ( jj = 0; jj < 17; jj = v26 )
  {
    v26 = jj + 1;
    crypto_internal_nistec_fiat_p224Square(
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1);
  }

  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1);
  crypto_internal_nistec_fiat_p224Square(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1);
  for ( kk = 1; kk < 48; kk = v25 )
  {
    v25 = kk + 1;
    crypto_internal_nistec_fiat_p224Square(
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1);
  }

  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1);
  for ( mm = 0; mm < 31; mm = v24 )
  {
    v24 = mm + 1;
    crypto_internal_nistec_fiat_p224Square(
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1);
  }

  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)r,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)r,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, v39);
  crypto_internal_nistec_fiat_p224Square(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v39,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)r);
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v39,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v39,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)x);
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)r,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)r,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)x);
  v14 = ((int (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, v38);
  v15 = ((int (__fastcall *)(int, uint64 *))loc_8ECB0)(v14, v37);
  ((void (__fastcall *)(int, uint64 *))loc_8ECB0)(v15, v36);
  HIDWORD(v36[0]) = -1;
  v36[1] = -1;
  crypto_internal_nistec_fiat_p224Sub(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v38,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v37,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v36);
  for ( nn = 95; nn > 0; nn = v34 )
  {
    i = nn;
    v18 = ((int (__fastcall *)(_DWORD, crypto_internal_nistec_fiat_P224Element *, int))loc_8ECB0)(0, &e, nn);
    ((void (__fastcall *)(int, uint64 *, crypto_internal_nistec_fiat_P224Element *, int))loc_8F094)(v18, v39, &e, v19);
    for ( i1 = 0; i1 < (int)(v20 - 1); i1 = j )
    {
      j = i1 + 1;
      crypto_internal_nistec_fiat_p224Square(
        (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)&e,
        (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)&e);
      v20 = i;
    }

    v34 = v20 - 1;
    arg2 = (uint64 *)crypto_internal_nistec_fiat__ptr_P224Element_Equal(
                       &e,
                       (crypto_internal_nistec_fiat_P224Element *)v38);
    if ( i > 96 )
    {
      runtime_panicIndex();
    }

    v22 = *(char *)crypto_internal_nistec_p224GG;
    cond = (int)arg2;
    crypto_internal_nistec_fiat_p224Mul(
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v39,
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)&(*crypto_internal_nistec_p224GG)[96 - i]);
    crypto_internal_nistec_fiat_p224Selectznz((uint64 (*)[4])v39, cond, (uint64 (*)[4])v39, (uint64 (*)[4])out1);
    if ( 95 - i >= 96 )
    {
      runtime_panicIndex();
    }

    v17 = *(char *)crypto_internal_nistec_p224GG;
    crypto_internal_nistec_fiat_p224Mul(
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)r,
      (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)&(*crypto_internal_nistec_p224GG)[95 - i]);
    crypto_internal_nistec_fiat_p224Selectznz((uint64 (*)[4])r, cond, (uint64 (*)[4])r, (uint64 (*)[4])out1);
  }
}
