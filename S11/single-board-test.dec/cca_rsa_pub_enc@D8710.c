int __fastcall cca_rsa_pub_enc(int a1, int a2, int a3, int a4)
{
  int *v7; // r0
  int v9; // [sp+28h] [bp-3Ch] BYREF
  int v10; // [sp+2Ch] [bp-38h] BYREF
  int v11; // [sp+30h] [bp-34h] BYREF
  int v12; // [sp+34h] [bp-30h] BYREF
  int v13; // [sp+38h] [bp-2Ch] BYREF
  int v14; // [sp+3Ch] [bp-28h] BYREF
  int v15; // [sp+40h] [bp-24h] BYREF
  int v16; // [sp+44h] [bp-20h] BYREF
  _BYTE v17[8]; // [sp+48h] [bp-1Ch] BYREF
  _BYTE v18[8]; // [sp+50h] [bp-14h] BYREF
  _BYTE v19[12]; // [sp+58h] [bp-Ch] BYREF

  v11 = a1;
  v13 = 1;
  v12 = 0;
  qmemcpy(v18, "PKCS-1.2", sizeof(v18));
  v14 = 0;
  v15 = RSA_size(a4);
  v7 = (int *)RSA_get_ex_data(a4, hndidx);
  v16 = *v7;
  pkaEncrypt(&v9, &v10, &v12, v17, &v13, v18, &v11, a2, &v14, v19, &v16, v7 + 1, &v15, a3);
  if ( v9 || v10 )
  {
    return -(v10 | (v9 << 16));
  }
  else
  {
    return v15;
  }
}
