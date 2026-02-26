// crypto/internal/nistec.(*P224Point).Double
crypto_internal_nistec_P224Point *__gostk crypto_internal_nistec__ptr_P224Point_Double(
        crypto_internal_nistec_P224Point *q,
        crypto_internal_nistec_P224Point *p)
{
  int v2; // r10
  int v3; // r1
  int v4; // r11
  int v5; // r11
  int v6; // r11
  char v7; // t1
  int v8; // r11
  char v9; // t1
  int v10; // r11
  int v11; // r11
  int v12; // r11
  char v13; // t1
  int v14; // r11
  _ptr_crypto_internal_nistec_fiat_P224Element x; // r3
  int v16; // r0
  int v17; // r0
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement v18; // [sp+10h] [bp-E0h] BYREF
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement v19; // [sp+30h] [bp-C0h] BYREF
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement arg2; // [sp+50h] [bp-A0h] BYREF
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement arg1; // [sp+70h] [bp-80h] BYREF
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement v22; // [sp+90h] [bp-60h] BYREF
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement v23; // [sp+B0h] [bp-40h] BYREF
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement out1; // [sp+D0h] [bp-20h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, out1);
  v4 = p->x->x[0];
  crypto_internal_nistec_fiat_p224Square(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)p->x);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, v23);
  v5 = p->y->x[0];
  crypto_internal_nistec_fiat_p224Square(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v23,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)p->y);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, v22);
  v6 = p->z->x[0];
  crypto_internal_nistec_fiat_p224Square(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v22,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)p->z);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, arg1);
  v7 = p->x->x[0];
  v8 = p->y->x[0];
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)p->x,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)p->y);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, arg2);
  v9 = p->x->x[0];
  v10 = p->z->x[0];
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)p->x,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)p->z);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, v19);
  sync__ptr_Once_Do(&crypto_internal_nistec__p224BOnce, (func)&off_323810);
  v11 = SLOBYTE(crypto_internal_nistec__p224B->x[0]);
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v19,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)crypto_internal_nistec__p224B,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v22);
  crypto_internal_nistec_fiat_p224Sub(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v19,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v19,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, v18);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v18,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v19,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v19);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v19,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v18,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v19);
  crypto_internal_nistec_fiat_p224Sub(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v18,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v23,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v19);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v19,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v23,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v19);
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v19,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v18,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v19);
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v18,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v18,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v22,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v22);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v22,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v22,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1);
  sync__ptr_Once_Do(&crypto_internal_nistec__p224BOnce, (func)&off_323814);
  v12 = SLOBYTE(crypto_internal_nistec__p224B->x[0]);
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)crypto_internal_nistec__p224B,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p224Sub(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v22);
  crypto_internal_nistec_fiat_p224Sub(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p224Sub(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v22);
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v19,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v19,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1);
  v13 = p->y->x[0];
  v14 = p->z->x[0];
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)p->y,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)p->z);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p224Sub(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v18,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v18,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v23);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2);
  x = q->x;
  v16 = ((int (*)(void))loc_8F094)();
  v17 = ((int (__fastcall *)(int, uint64 *, _ptr_crypto_internal_nistec_fiat_P224Element))loc_8F094)(v16, v19, q->y);
  ((void (__fastcall *)(int, uint64 *, _ptr_crypto_internal_nistec_fiat_P224Element))loc_8F094)(v17, arg2, q->z);
  return q;
}
