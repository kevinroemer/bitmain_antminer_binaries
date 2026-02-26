// crypto/internal/nistec.(*P384Point).Add
crypto_internal_nistec_P384Point *__gostk crypto_internal_nistec__ptr_P384Point_Add(
        crypto_internal_nistec_P384Point *q,
        crypto_internal_nistec_P384Point *p1,
        crypto_internal_nistec_P384Point *p2)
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
  _ptr_crypto_internal_nistec_fiat_P384Element x; // r3
  int v26; // r0
  int v27; // r0
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement v28; // [sp+10h] [bp-180h] BYREF
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement v29; // [sp+40h] [bp-150h] BYREF
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement v30; // [sp+70h] [bp-120h] BYREF
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement arg2; // [sp+A0h] [bp-F0h] BYREF
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement arg1; // [sp+D0h] [bp-C0h] BYREF
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement v33; // [sp+100h] [bp-90h] BYREF
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement v34; // [sp+130h] [bp-60h] BYREF
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement out1; // [sp+160h] [bp-30h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECA0)(0, out1);
  v5 = p1->x->x[0];
  v6 = p2->x->x[0];
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)p1->x,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)p2->x);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECA0)(0, v34);
  v7 = p1->y->x[0];
  v8 = p2->y->x[0];
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v34,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)p1->y,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)p2->y);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECA0)(0, v33);
  v9 = p1->z->x[0];
  v10 = p2->z->x[0];
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v33,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)p1->z,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)p2->z);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECA0)(0, arg1);
  v11 = p1->x->x[0];
  v12 = p1->y->x[0];
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)p1->x,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)p1->y);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECA0)(0, arg2);
  v13 = p2->x->x[0];
  v14 = p2->y->x[0];
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)p2->x,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)p2->y);
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v34);
  crypto_internal_nistec_fiat_p384Sub(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  v15 = p1->y->x[0];
  v16 = p1->z->x[0];
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)p1->y,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)p1->z);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECA0)(0, v30);
  v17 = p2->y->x[0];
  v18 = p2->z->x[0];
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)p2->y,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)p2->z);
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v30);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v34,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v33);
  crypto_internal_nistec_fiat_p384Sub(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v30);
  v19 = p1->x->x[0];
  v20 = p1->z->x[0];
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)p1->x,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)p1->z);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECA0)(0, v29);
  v21 = p2->x->x[0];
  v22 = p2->z->x[0];
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v29,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)p2->x,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)p2->z);
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v29);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v29,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v33);
  crypto_internal_nistec_fiat_p384Sub(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v29,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v29);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECA0)(0, v28);
  sync__ptr_Once_Do(&crypto_internal_nistec__p384BOnce, (func)&off_323830);
  v23 = SLOBYTE(crypto_internal_nistec__p384B->x[0]);
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v28,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)crypto_internal_nistec__p384B,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v33);
  crypto_internal_nistec_fiat_p384Sub(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v29,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v28);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v28,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v30);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v28);
  crypto_internal_nistec_fiat_p384Sub(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v28,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v34,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v30);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v34,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v30);
  sync__ptr_Once_Do(&crypto_internal_nistec__p384BOnce, (func)&off_323834);
  v24 = SLOBYTE(crypto_internal_nistec__p384B->x[0]);
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v29,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)crypto_internal_nistec__p384B,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v29);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v34,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v33,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v33);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v33,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v34,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v33);
  crypto_internal_nistec_fiat_p384Sub(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v29,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v29,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v33);
  crypto_internal_nistec_fiat_p384Sub(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v29,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v29,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v34,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v29,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v29);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v29,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v34,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v29);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v34,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v34,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p384Sub(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v33);
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v34,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v29);
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v33,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v29);
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v29,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v28);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v29,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v29,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v33);
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v30);
  crypto_internal_nistec_fiat_p384Sub(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v30,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v34);
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v28,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v28);
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v34,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v28,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v28,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v34);
  x = q->x;
  v26 = ((int (*)(void))loc_8F074)();
  v27 = ((int (__fastcall *)(int, uint64 *, _ptr_crypto_internal_nistec_fiat_P384Element))loc_8F074)(v26, v29, q->y);
  ((void (__fastcall *)(int, uint64 *, _ptr_crypto_internal_nistec_fiat_P384Element))loc_8F074)(v27, v28, q->z);
  return q;
}
