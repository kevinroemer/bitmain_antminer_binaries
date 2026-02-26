// crypto/internal/nistec.(*P224Point).Add
crypto_internal_nistec_P224Point *__gostk crypto_internal_nistec__ptr_P224Point_Add(
        crypto_internal_nistec_P224Point *q,
        crypto_internal_nistec_P224Point *p1,
        crypto_internal_nistec_P224Point *p2)
{
  int v3; // r10
  int v4; // r1
  char v5; // t1
  int v6; // r11
  char v7; // t1
  int v8; // r11
  char v9; // t1
  int v10; // r11
  char v11; // t1
  int v12; // r11
  char v13; // t1
  int v14; // r11
  char v15; // t1
  int v16; // r11
  char v17; // t1
  int v18; // r11
  char v19; // t1
  int v20; // r11
  char v21; // t1
  int v22; // r11
  int v23; // r11
  int v24; // r11
  _ptr_crypto_internal_nistec_fiat_P224Element x; // r3
  int v26; // r0
  int v27; // r0
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement v28; // [sp+10h] [bp-100h] BYREF
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement v29; // [sp+30h] [bp-E0h] BYREF
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement v30; // [sp+50h] [bp-C0h] BYREF
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement arg2; // [sp+70h] [bp-A0h] BYREF
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement arg1; // [sp+90h] [bp-80h] BYREF
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement v33; // [sp+B0h] [bp-60h] BYREF
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement v34; // [sp+D0h] [bp-40h] BYREF
  crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement out1; // [sp+F0h] [bp-20h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, out1);
  v5 = p1->x->x[0];
  v6 = p2->x->x[0];
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)p1->x,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)p2->x);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, v34);
  v7 = p1->y->x[0];
  v8 = p2->y->x[0];
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v34,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)p1->y,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)p2->y);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, v33);
  v9 = p1->z->x[0];
  v10 = p2->z->x[0];
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v33,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)p1->z,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)p2->z);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, arg1);
  v11 = p1->x->x[0];
  v12 = p1->y->x[0];
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)p1->x,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)p1->y);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, arg2);
  v13 = p2->x->x[0];
  v14 = p2->y->x[0];
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)p2->x,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)p2->y);
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v34);
  crypto_internal_nistec_fiat_p224Sub(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2);
  v15 = p1->y->x[0];
  v16 = p1->z->x[0];
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)p1->y,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)p1->z);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, v30);
  v17 = p2->y->x[0];
  v18 = p2->z->x[0];
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)p2->y,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)p2->z);
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v30);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v34,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v33);
  crypto_internal_nistec_fiat_p224Sub(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v30);
  v19 = p1->x->x[0];
  v20 = p1->z->x[0];
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)p1->x,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)p1->z);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, v29);
  v21 = p2->x->x[0];
  v22 = p2->z->x[0];
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v29,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)p2->x,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)p2->z);
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v29);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v29,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v33);
  crypto_internal_nistec_fiat_p224Sub(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v29,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v29);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECB0)(0, v28);
  sync__ptr_Once_Do(&crypto_internal_nistec__p224BOnce, (func)&off_323808);
  v23 = SLOBYTE(crypto_internal_nistec__p224B->x[0]);
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v28,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)crypto_internal_nistec__p224B,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v33);
  crypto_internal_nistec_fiat_p224Sub(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v29,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v28);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v28,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v30);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v28);
  crypto_internal_nistec_fiat_p224Sub(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v28,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v34,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v30);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v34,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v30);
  sync__ptr_Once_Do(&crypto_internal_nistec__p224BOnce, (func)&off_32380C);
  v24 = SLOBYTE(crypto_internal_nistec__p224B->x[0]);
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v29,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)crypto_internal_nistec__p224B,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v29);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v34,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v33,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v33);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v33,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v34,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v33);
  crypto_internal_nistec_fiat_p224Sub(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v29,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v29,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v33);
  crypto_internal_nistec_fiat_p224Sub(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v29,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v29,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v34,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v29,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v29);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v29,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v34,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v29);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v34,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v34,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p224Sub(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v33);
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v34,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v29);
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v33,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v29);
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v29,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v28);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v29,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v29,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v33);
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v30);
  crypto_internal_nistec_fiat_p224Sub(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v34);
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v28,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v28);
  crypto_internal_nistec_fiat_p224Mul(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v34,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p224Add(
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v28,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v28,
    (crypto_internal_nistec_fiat_p224MontgomeryDomainFieldElement *)v34);
  x = q->x;
  v26 = ((int (*)(void))loc_8F094)();
  v27 = ((int (__fastcall *)(int, uint64 *, _ptr_crypto_internal_nistec_fiat_P224Element))loc_8F094)(v26, v29, q->y);
  ((void (__fastcall *)(int, uint64 *, _ptr_crypto_internal_nistec_fiat_P224Element))loc_8F094)(v27, v28, q->z);
  return q;
}
