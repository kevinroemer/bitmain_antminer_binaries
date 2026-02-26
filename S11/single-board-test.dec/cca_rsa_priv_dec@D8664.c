bool __fastcall cca_rsa_priv_dec(int a1, int a2, int a3, int a4)
{
  int *v7; // r0
  __int64 v9; // [sp+28h] [bp-10h] BYREF
  int v10; // [sp+30h] [bp-8h] BYREF
  int v11; // [sp+34h] [bp-4h] BYREF
  int v12; // [sp+38h] [bp+0h] BYREF
  int v13; // [sp+3Ch] [bp+4h] BYREF
  int v14; // [sp+40h] [bp+8h] BYREF
  int v15; // [sp+44h] [bp+Ch] BYREF
  _BYTE v16[8]; // [sp+48h] [bp+10h] BYREF
  _BYTE v17[8]; // [sp+50h] [bp+18h] BYREF
  _BYTE v18[12]; // [sp+58h] [bp+20h] BYREF

  v10 = a1;
  v11 = 0;
  qmemcpy(v17, "PKCS-1.2", sizeof(v17));
  v13 = 0;
  v12 = 1;
  v14 = RSA_size(a4);
  v7 = (int *)RSA_get_ex_data(a4, hndidx);
  v15 = *v7;
  ((void (__fastcall *)(__int64 *, char *, int *, _BYTE *, int *, _BYTE *, int *, int, int *, _BYTE *, int *, int *, int *, int))pkaDecrypt)(
    &v9,
    (char *)&v9 + 4,
    &v11,
    v16,
    &v12,
    v17,
    &v10,
    a2,
    &v13,
    v18,
    &v15,
    v7 + 1,
    &v14,
    a3);
  return v9 == 0;
}
