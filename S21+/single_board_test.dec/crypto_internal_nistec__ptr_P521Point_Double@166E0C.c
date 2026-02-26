// crypto/internal/nistec.(*P521Point).Double
crypto_internal_nistec_P521Point *__gostk crypto_internal_nistec__ptr_P521Point_Double(
        crypto_internal_nistec_P521Point *q,
        crypto_internal_nistec_P521Point *p)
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
  _ptr_crypto_internal_nistec_fiat_P521Element x; // r3
  int v16; // r0
  int v17; // r0
  crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement v18; // [sp+10h] [bp-1F8h] BYREF
  crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement v19; // [sp+58h] [bp-1B0h] BYREF
  crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement arg2; // [sp+A0h] [bp-168h] BYREF
  crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement arg1; // [sp+E8h] [bp-120h] BYREF
  crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement v22; // [sp+130h] [bp-D8h] BYREF
  crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement v23; // [sp+178h] [bp-90h] BYREF
  crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement out1; // [sp+1C0h] [bp-48h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8EC88)(0, out1);
  v4 = p->x->x[0];
  crypto_internal_nistec_fiat_p521Square(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)p->x);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8EC88)(0, v23);
  v5 = p->y->x[0];
  crypto_internal_nistec_fiat_p521Square(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v23,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)p->y);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8EC88)(0, v22);
  v6 = p->z->x[0];
  crypto_internal_nistec_fiat_p521Square(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v22,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)p->z);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8EC88)(0, arg1);
  v7 = p->x->x[0];
  v8 = p->y->x[0];
  crypto_internal_nistec_fiat_p521Mul(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)p->x,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)p->y);
  crypto_internal_nistec_fiat_p521Add(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8EC88)(0, arg2);
  v9 = p->x->x[0];
  v10 = p->z->x[0];
  crypto_internal_nistec_fiat_p521Mul(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)p->x,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)p->z);
  crypto_internal_nistec_fiat_p521Add(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg2);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8EC88)(0, v19);
  sync__ptr_Once_Do(&crypto_internal_nistec__p521BOnce, (func)&off_32384C);
  v11 = SLOBYTE(crypto_internal_nistec__p521B->x[0]);
  crypto_internal_nistec_fiat_p521Mul(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v19,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)crypto_internal_nistec__p521B,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v22);
  crypto_internal_nistec_fiat_p521Sub(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v19,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v19,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg2);
  ((void (__fastcall *)(_DWORD, uint64 *))loc_8EC88)(0, v18);
  crypto_internal_nistec_fiat_p521Add(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v18,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v19,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v19);
  crypto_internal_nistec_fiat_p521Add(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v19,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v18,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v19);
  crypto_internal_nistec_fiat_p521Sub(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v18,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v23,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v19);
  crypto_internal_nistec_fiat_p521Add(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v19,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v23,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v19);
  crypto_internal_nistec_fiat_p521Mul(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v19,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v18,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v19);
  crypto_internal_nistec_fiat_p521Mul(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v18,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v18,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1);
  crypto_internal_nistec_fiat_p521Add(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v22,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v22);
  crypto_internal_nistec_fiat_p521Add(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v22,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v22,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1);
  sync__ptr_Once_Do(&crypto_internal_nistec__p521BOnce, (func)&off_323850);
  v12 = SLOBYTE(crypto_internal_nistec__p521B->x[0]);
  crypto_internal_nistec_fiat_p521Mul(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)crypto_internal_nistec__p521B,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p521Sub(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v22);
  crypto_internal_nistec_fiat_p521Sub(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p521Add(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p521Add(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1);
  crypto_internal_nistec_fiat_p521Add(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p521Add(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p521Sub(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v22);
  crypto_internal_nistec_fiat_p521Mul(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p521Add(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v19,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v19,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1);
  v13 = p->y->x[0];
  v14 = p->z->x[0];
  crypto_internal_nistec_fiat_p521Mul(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)p->y,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)p->z);
  crypto_internal_nistec_fiat_p521Add(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1);
  crypto_internal_nistec_fiat_p521Mul(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p521Sub(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v18,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v18,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p521Mul(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)out1,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)v23);
  crypto_internal_nistec_fiat_p521Add(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg2);
  crypto_internal_nistec_fiat_p521Add(
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg2,
    (crypto_internal_nistec_fiat_p521MontgomeryDomainFieldElement *)arg2);
  x = q->x;
  v16 = ((int (*)(void))loc_8F044)();
  v17 = ((int (__fastcall *)(int, uint64 *, _ptr_crypto_internal_nistec_fiat_P521Element))loc_8F044)(v16, v19, q->y);
  ((void (__fastcall *)(int, uint64 *, _ptr_crypto_internal_nistec_fiat_P521Element))loc_8F044)(v17, arg2, q->z);
  return q;
}
