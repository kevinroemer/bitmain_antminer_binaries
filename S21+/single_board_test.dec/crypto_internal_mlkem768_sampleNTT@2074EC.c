// crypto/internal/mlkem768.sampleNTT
crypto_internal_mlkem768_nttElement __gostk crypto_internal_mlkem768_sampleNTT(_slice_uint8 rho, uint8 ii, uint8 jj)
{
  int v3; // r10
  int v4; // r1
  crypto_internal_mlkem768_fieldElement *v5; // r1
  crypto_internal_mlkem768_fieldElement *v6; // r1
  char *v7; // r1
  int v8; // r0
  int v9; // r1
  __int16 v10; // r4
  unsigned __int16 v11; // r3
  crypto_internal_mlkem768_fieldElement v12; // r3
  crypto_internal_mlkem768_fieldElement *v13; // r1
  crypto_internal_mlkem768_fieldElement *v14; // r2
  crypto_internal_mlkem768_fieldElement v15; // t1
  _slice_uint8 p; // [sp+8h] [bp-3C0h]
  _slice_uint8 pa; // [sp+8h] [bp-3C0h]
  _BYTE v18[23]; // [sp+22h] [bp-3A6h] BYREF
  char v19; // [sp+39h] [bp-38Fh] BYREF
  _BYTE v20[2]; // [sp+3Ah] [bp-38Eh] BYREF
  crypto_internal_mlkem768_nttElement a; // [sp+3Ch] [bp-38Ch] BYREF
  int j; // [sp+23Ch] [bp-18Ch]
  vendor_golang_org_x_crypto_sha3_state d; // [sp+240h] [bp-188h] BYREF
  crypto_internal_mlkem768_nttElement result; // [sp+3DCh] [bp+14h] BYREF

  v4 = *(_DWORD *)(v3 + 8);
  v5 = result;
  do
  {
    *v5++ = 0;
  }
  while ( (int)v5 <= (int)&result[255] );

  memset(&d, 0, 132);
  d.rate = 168;
  d.outputLen = 32;
  d.dsbyte = 31;
  vendor_golang_org_x_crypto_sha3__ptr_state_Write(&d, rho);
  v20[0] = ii;
  v20[1] = jj;
  p.array = v20;
  *(_QWORD *)&p.len = 8589934594LL;
  vendor_golang_org_x_crypto_sha3__ptr_state_Write(&d, p);
  v6 = a;
  do
  {
    *v6++ = 0;
  }
  while ( (int)v6 <= (int)&a[255] );

  v7 = v18;
  do
  {
    *v7++ = 0;
  }
  while ( (int)v7 <= (int)&v19 );

  v8 = 24;
  v9 = 0;
  while ( 1 )
  {
    if ( v8 >= 24 )
    {
      j = v9;
      pa.array = v18;
      *(_QWORD *)&pa.len = 103079215128LL;
      vendor_golang_org_x_crypto_sha3__ptr_state_Read(&d, pa);
      v9 = j;
      v8 = 0;
    }

    if ( (unsigned int)v8 > 24 )
    {
      runtime_panicSliceB();
    }

    if ( v8 == 23 || v8 == 24 )
    {
      runtime_panicIndex();
    }

    v10 = (unsigned __int8)v18[v8 & ((v8 - 24) >> 31)] | ((unsigned __int8)v18[(v8 & ((v8 - 24) >> 31)) + 1] << 8);
    if ( (unsigned int)(v8 + 1) > 24 )
    {
      runtime_panicSliceB();
    }

    if ( v8 == 22 || v8 == 23 )
    {
      runtime_panicIndex();
    }

    v11 = (unsigned __int8)v18[(v8 + 1) & ((v8 - 23) >> 31)]
        | ((unsigned __int8)v18[((v8 + 1) & ((v8 - 23) >> 31)) + 1] << 8);
    if ( (v10 & 0xFFFu) < 3329 )
    {
      if ( (unsigned int)v9 >= 256 )
      {
        runtime_panicIndex();
      }

      a[v9++] = v10 & 0xFFF;
    }

    if ( v9 >= 256 )
    {
      break;
    }

    v12 = v11 >> 4;
    if ( v12 < 3329u )
    {
      if ( (unsigned int)v9 >= 256 )
      {
        runtime_panicIndex();
      }

      a[v9++] = v12;
    }

    if ( v9 >= 256 )
    {
      break;
    }

    v8 += 3;
  }

  v13 = a;
  v14 = result;
  do
  {
    v15 = *v13++;
    *v14++ = v15;
  }
  while ( (int)v13 <= (int)&a[255] );

  return result;
}
