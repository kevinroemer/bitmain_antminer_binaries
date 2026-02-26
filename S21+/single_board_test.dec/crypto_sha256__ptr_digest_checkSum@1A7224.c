// crypto/sha256.(*digest).checkSum
retval_1A7224 __gostk crypto_sha256__ptr_digest_checkSum(crypto_sha256_digest *d)
{
  int v1; // r10
  int v2; // r1
  retval_1A7224 *p_result; // r1
  unsigned int len; // r6
  unsigned int v5; // r7
  int len_high; // r8
  char *v7; // r1
  bool v8; // cf
  unsigned int v9; // r7
  int v10; // r9
  int v11; // r8
  unsigned __int64 v12; // kr00_8
  _BYTE *v13; // r9
  char *v14; // r1
  uint32 v15; // r4
  char v16; // r6
  char v17; // r7
  uint32 v18; // r4
  uint32 v19; // r4
  uint32 v20; // r4
  uint32 v21; // r4
  uint32 v22; // r4
  uint32 v23; // r4
  uint32 v24; // r0
  retval_1A7224 *v25; // r2
  uint8 *v26; // r1
  uint8 v27; // t1
  interface__0 e; // [sp+4h] [bp-84h]
  _slice_uint8 e_4; // [sp+8h] [bp-80h]
  _BYTE v30[71]; // [sp+20h] [bp-68h] BYREF
  char v31; // [sp+67h] [bp-21h] BYREF
  _BYTE v32[31]; // [sp+68h] [bp-20h] BYREF
  char v33; // [sp+87h] [bp-1h] BYREF
  retval_1A7224 result; // [sp+90h] [bp+8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  p_result = &result;
  do
  {
    p_result->arr[0] = 0;
    p_result = (retval_1A7224 *)((char *)p_result + 1);
  }
  while ( (int)p_result <= (int)&result.arr[31] );

  len = d->len;
  v5 = len & 0x3F;
  len_high = HIDWORD(d->len);
  v7 = v30;
  do
  {
    *v7++ = 0;
  }
  while ( (int)v7 <= (int)&v31 );

  v30[0] = -128;
  if ( v5 >= 56 )
  {
    v9 = 120 - v5;
    v10 = 0;
  }
  else
  {
    v8 = v5 <= 56;
    v9 = 56 - v5;
    v10 = -!v8;
  }

  v11 = (len >> 29) | (8 * len_high);
  v12 = __PAIR64__(v10, v9) + 8;
  if ( (__PAIR64__(v10, v9) + 8) >> 32 )
  {
    runtime_panicExtendSliceAlenU();
  }

  if ( (unsigned int)v12 > 72 )
  {
    runtime_panicSliceAlenU();
  }

  if ( v10 )
  {
    runtime_panicExtendSliceBU();
  }

  if ( (unsigned int)v12 < v9 )
  {
    runtime_panicSliceBU();
  }

  v13 = &v30[v9 & ((int)(v9 - 72) >> 31)];
  if ( (unsigned int)v12 - v9 <= 7 )
  {
LABEL_x4BC:
    runtime_panicIndex();
  }

  v30[HIDWORD(v12)] = HIBYTE(v11);
  v13[1] = BYTE2(v11);
  v13[2] = BYTE1(v11);
  v13[3] = v11;
  v13[4] = len >> 21;
  v13[5] = len >> 13;
  v13[6] = len >> 5;
  v13[7] = 8 * len;
  e_4.array = v30;
  *(_QWORD *)&e_4.len = (unsigned int)v12 | 0x4800000000LL;
  crypto_sha256__ptr_digest_Write(d, e_4);
  if ( d->nx )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sDNx0;
    runtime_gopanic(e);
    goto LABEL_x4BC;
  }

  v14 = v32;
  do
  {
    *v14++ = 0;
  }
  while ( (int)v14 <= (int)&v33 );

  v15 = d->h[0];
  v16 = BYTE2(d->h[0]);
  v17 = BYTE1(d->h[0]);
  v32[0] = HIBYTE(d->h[0]);
  v32[1] = v16;
  v32[2] = v17;
  v32[3] = v15;
  v18 = d->h[1];
  v32[4] = HIBYTE(v18);
  v32[5] = BYTE2(v18);
  v32[6] = BYTE1(v18);
  v32[7] = v18;
  v19 = d->h[2];
  v32[8] = HIBYTE(v19);
  v32[9] = BYTE2(v19);
  v32[10] = BYTE1(v19);
  v32[11] = v19;
  v20 = d->h[3];
  v32[12] = HIBYTE(v20);
  v32[13] = BYTE2(v20);
  v32[14] = BYTE1(v20);
  v32[15] = v20;
  v21 = d->h[4];
  v32[16] = HIBYTE(v21);
  v32[17] = BYTE2(v21);
  v32[18] = BYTE1(v21);
  v32[19] = v21;
  v22 = d->h[5];
  v32[20] = HIBYTE(v22);
  v32[21] = BYTE2(v22);
  v32[22] = BYTE1(v22);
  v32[23] = v22;
  v23 = d->h[6];
  v32[24] = HIBYTE(v23);
  v32[25] = BYTE2(v23);
  v32[26] = BYTE1(v23);
  v32[27] = v23;
  if ( !d->is224 )
  {
    v24 = d->h[7];
    v32[28] = HIBYTE(v24);
    v32[29] = BYTE2(v24);
    v32[30] = BYTE1(v24);
    v33 = v24;
  }

  v25 = &result;
  v26 = v32;
  do
  {
    v27 = *v26++;
    v25->arr[0] = v27;
    v25 = (retval_1A7224 *)((char *)v25 + 1);
  }
  while ( (int)v26 <= (int)&v33 );

  return result;
}
