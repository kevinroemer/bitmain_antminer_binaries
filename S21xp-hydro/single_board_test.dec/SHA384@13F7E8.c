_BYTE *__fastcall SHA384(unsigned __int8 *src, size_t n, _BYTE *a3)
{
  _BYTE *v3; // r10
  _QWORD v5[8]; // [sp+0h] [bp-D8h] BYREF
  int v6; // [sp+40h] [bp-98h]
  int v7; // [sp+44h] [bp-94h]
  int v8; // [sp+48h] [bp-90h]
  int v9; // [sp+4Ch] [bp-8Ch]
  int v10; // [sp+D0h] [bp-8h]
  int v11; // [sp+D4h] [bp-4h]

  v3 = &m_7551;
  v5[0] = -3766243637369397544LL;
  if ( a3 )
  {
    v3 = a3;
  }

  v5[1] = 7105036623409894663LL;
  v5[3] = 1526699215303891257LL;
  v5[2] = -7973340178411365097LL;
  v5[4] = 7436329637833083697LL;
  v10 = 0;
  v11 = 48;
  v5[5] = -8163818279084223215LL;
  v5[7] = 5167115440072839076LL;
  v6 = 0;
  v7 = 0;
  v5[6] = -2662702644619276377LL;
  v8 = 0;
  v9 = 0;
  SHA512_Update((int)v5, src, n);
  SHA512_Final(v3, (int *)v5);
  OPENSSL_cleanse((unsigned __int8 *)v5, 216u);
  return v3;
}
