// crypto/internal/mlkem768.samplePolyCBD
crypto_internal_mlkem768_ringElement __gostk crypto_internal_mlkem768_samplePolyCBD(_slice_uint8 s, uint8 b)
{
  int v2; // r10
  int v3; // r1
  unsigned __int16 *v4; // r1
  char *v5; // r1
  unsigned __int16 *v6; // r1
  int i; // r0
  unsigned int v8; // r3
  int v9; // r5
  bool v10; // r6
  bool v11; // r7
  bool v12; // r8
  unsigned __int16 *v13; // r2
  unsigned __int16 *v14; // r12
  unsigned int v15; // r3
  unsigned int v16; // r5
  unsigned __int16 *v17; // r1
  unsigned __int16 *v18; // r2
  unsigned __int16 v19; // t1
  _slice_uint8 p; // [sp+8h] [bp-424h]
  _slice_uint8 pa; // [sp+8h] [bp-424h]
  _BYTE v22[127]; // [sp+23h] [bp-409h] BYREF
  char v23; // [sp+A2h] [bp-38Ah] BYREF
  uint8 v24; // [sp+A3h] [bp-389h] BYREF
  crypto_internal_mlkem768_ringElement f; // [sp+A4h] [bp-388h] BYREF
  vendor_golang_org_x_crypto_sha3_state d; // [sp+2A4h] [bp-188h] BYREF
  crypto_internal_mlkem768_ringElement result; // [sp+440h] [bp+14h] BYREF

  v3 = *(_DWORD *)(v2 + 8);
  v4 = result;
  do
  {
    *v4++ = 0;
  }
  while ( (int)v4 <= (int)&result[255] );

  memset(&d, 0, 132);
  d.rate = 136;
  d.outputLen = 64;
  d.dsbyte = 31;
  vendor_golang_org_x_crypto_sha3__ptr_state_Write(&d, s);
  v24 = b;
  p.array = &v24;
  *(_QWORD *)&p.len = 4294967297LL;
  vendor_golang_org_x_crypto_sha3__ptr_state_Write(&d, p);
  v5 = v22;
  do
  {
    *v5++ = 0;
  }
  while ( (int)v5 <= (int)&v23 );

  pa.array = v22;
  *(_QWORD *)&pa.len = 549755814016LL;
  vendor_golang_org_x_crypto_sha3__ptr_state_Read(&d, pa);
  v6 = f;
  do
  {
    *v6++ = 0;
  }
  while ( (int)v6 <= (int)&f[255] );

  for ( i = 0; i < 256; i += 2 )
  {
    if ( (unsigned int)(i / 2) >= 128 )
    {
      runtime_panicIndex();
    }

    v8 = (unsigned __int8)v22[i / 2];
    v9 = (v8 >> 7) & 1;
    v10 = (v8 & 0x40) != 0;
    v11 = (v8 & 0x20) != 0;
    v12 = (v8 & 0x10) != 0;
    v13 = &f[i];
    v14 = &f[i + 1];
    v15 = (unsigned __int8)((v8 & 1) + ((v8 & 2) != 0)) - (unsigned __int8)(((v8 & 4) != 0) + ((v8 & 8) != 0));
    v16 = (unsigned __int8)(v12 + v11) - (unsigned __int8)(v9 + v10);
    *v13 = v15 + 3329 * ((v15 >> 15) & 1);
    *v14 = v16 + 3329 * ((v16 >> 15) & 1);
  }

  v17 = f;
  v18 = result;
  do
  {
    v19 = *v17++;
    *v18++ = v19;
  }
  while ( (int)v17 <= (int)&f[255] );

  return result;
}
