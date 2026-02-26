_BYTE *__fastcall SHA512(unsigned __int8 *src, size_t n, _BYTE *a3)
{
  _BYTE *v3; // r10
  _QWORD v5[8]; // [sp+0h] [bp-D8h] BYREF
  int v6; // [sp+40h] [bp-98h]
  int v7; // [sp+44h] [bp-94h]
  int v8; // [sp+48h] [bp-90h]
  int v9; // [sp+4Ch] [bp-8Ch]
  int v10; // [sp+D0h] [bp-8h]
  int v11; // [sp+D4h] [bp-4h]

  v5[2] = 4354685564936845355LL;
  v3 = &m_7558;
  v5[3] = -6534734903238641935LL;
  v5[0] = 7640891576956012808LL;
  if ( a3 )
  {
    v3 = a3;
  }

  v5[4] = 5840696475078001361LL;
  v5[1] = -4942790177534073029LL;
  v10 = 0;
  v5[6] = 2270897969802886507LL;
  v11 = 64;
  v5[5] = -7276294671716946913LL;
  v5[7] = 6620516959819538809LL;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  SHA512_Update((int)v5, src, n);
  SHA512_Final(v3, (int *)v5);
  OPENSSL_cleanse((unsigned __int8 *)v5, 216u);
  return v3;
}
