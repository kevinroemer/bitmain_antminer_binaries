// crypto/internal/nistec.(*P384Point).Double
crypto_internal_nistec_P384Point *__gostk crypto_internal_nistec__ptr_P384Point_Double(
        crypto_internal_nistec_P384Point *q,
        crypto_internal_nistec_P384Point *p)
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
  _ptr_crypto_internal_nistec_fiat_P384Element x; // r3
  int v16; // r0
  int v17; // r0
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement v18; // [sp+10h] [bp-150h] BYREF
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement v19; // [sp+40h] [bp-120h] BYREF
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement arg2; // [sp+70h] [bp-F0h] BYREF
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement arg1; // [sp+A0h] [bp-C0h] BYREF
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement v22; // [sp+D0h] [bp-90h] BYREF
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement v23; // [sp+100h] [bp-60h] BYREF
  crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement out1; // [sp+130h] [bp-30h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECA0)(0, out1);
  v4 = p->x->x[0];
  crypto_internal_nistec_fiat_p384Square(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)p->x);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECA0)(0, v23);
  v5 = p->y->x[0];
  crypto_internal_nistec_fiat_p384Square(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v23,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)p->y);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECA0)(0, v22);
  v6 = p->z->x[0];
  crypto_internal_nistec_fiat_p384Square(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v22,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)p->z);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECA0)(0, arg1);
  v7 = p->x->x[0];
  v8 = p->y->x[0];
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)p->x,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)p->y);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECA0)(0, arg2);
  v9 = p->x->x[0];
  v10 = p->z->x[0];
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)p->x,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)p->z);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECA0)(0, v19);
  sync__ptr_Once_Do(&crypto_internal_nistec__p384BOnce, (func)&off_323838);
  v11 = SLOBYTE(crypto_internal_nistec__p384B->x[0]);
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v19,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)crypto_internal_nistec__p384B,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v22);
  crypto_internal_nistec_fiat_p384Sub(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v19,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v19,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8ECA0)(0, v18);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v18,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v19,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v19);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v19,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v18,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v19);
  crypto_internal_nistec_fiat_p384Sub(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v18,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v23,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v19);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v19,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v23,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v19);
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v19,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v18,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v19);
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v18,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v18,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v22,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v22);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v22,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v22,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1);
  sync__ptr_Once_Do(&crypto_internal_nistec__p384BOnce, (func)&off_32383C);
  v12 = SLOBYTE(crypto_internal_nistec__p384B->x[0]);
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)crypto_internal_nistec__p384B,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p384Sub(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v22);
  crypto_internal_nistec_fiat_p384Sub(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p384Sub(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v22);
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v19,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v19,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1);
  v13 = p->y->x[0];
  v14 = p->z->x[0];
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)p->y,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)p->z);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p384Sub(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v18,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v18,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p384Mul(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)v23);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p384Add(
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p384MontgomeryDomainFieldElement *)arg2);
  x = q->x;
  v16 = ((int (*)(void))loc_8F074)();
  v17 = ((int (__fastcall *)(int, uint64 *, _ptr_crypto_internal_nistec_fiat_P384Element))loc_8F074)(v16, v19, q->y);
  ((void (__fastcall *)(int, uint64 *, _ptr_crypto_internal_nistec_fiat_P384Element))loc_8F074)(v17, arg2, q->z);
  return q;
}
