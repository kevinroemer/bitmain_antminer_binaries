// crypto/sha512.(*digest).checkSum
retval_188538 __gostk crypto_sha512__ptr_digest_checkSum(crypto_sha512_digest *d)
{
  int v1; // r10
  int v2; // r1
  retval_188538 *p_result; // r1
  unsigned int len; // r6
  unsigned int v5; // r7
  int len_high; // r8
  char *v7; // r1
  bool v8; // cf
  unsigned int v9; // r7
  int v10; // r9
  int v11; // r8
  unsigned __int64 v12; // kr00_8
  unsigned __int64 v13; // kr08_8
  _BYTE *v14; // r9
  char *v15; // r1
  int v16; // r4
  int v17; // r5
  int v18; // r4
  int v19; // r5
  int v20; // r4
  int v21; // r5
  int v22; // r4
  int v23; // r5
  int v24; // r4
  int v25; // r5
  int v26; // r4
  int v27; // r5
  int v28; // r9
  int v29; // r12
  int v30; // lr
  int v31; // r4
  int v32; // r5
  int v33; // lr
  int v34; // r4
  int v35; // r0
  retval_188538 *v36; // r2
  uint8 *v37; // r1
  uint8 v38; // t1
  interface__0 e; // [sp+4h] [bp-ECh]
  _slice_uint8 e_4; // [sp+8h] [bp-E8h]
  _BYTE v41[143]; // [sp+20h] [bp-D0h] BYREF
  char v42; // [sp+AFh] [bp-41h] BYREF
  _BYTE v43[63]; // [sp+B0h] [bp-40h] BYREF
  char v44; // [sp+EFh] [bp-1h] BYREF
  retval_188538 result; // [sp+F8h] [bp+8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  p_result = &result;
  do
  {
    p_result->arr[0] = 0;
    p_result = (retval_188538 *)((char *)p_result + 1);
  }
  while ( (int)p_result <= (int)&result.arr[63] );

  len = d->len;
  v5 = len & 0x7F;
  len_high = HIDWORD(d->len);
  v7 = v41;
  do
  {
    *v7++ = 0;
  }
  while ( (int)v7 <= (int)&v42 );

  v41[0] = -128;
  if ( v5 >= 112 )
  {
    v9 = 240 - v5;
    v10 = 0;
  }
  else
  {
    v8 = v5 <= 112;
    v9 = 112 - v5;
    v10 = -!v8;
  }

  v11 = (len >> 29) | (8 * len_high);
  v12 = __PAIR64__(v10, v9) + 16;
  if ( (__PAIR64__(v10, v9) + 16) >> 32 )
  {
    runtime_panicExtendSliceAlenU();
  }

  if ( (unsigned int)v12 > 144 )
  {
    runtime_panicSliceAlenU();
  }

  v13 = __PAIR64__(v10, v9) + 8;
  if ( (__PAIR64__(v10, v9) + 8) >> 32 )
  {
    runtime_panicExtendSliceBU();
  }

  if ( (unsigned int)v13 > (unsigned int)v12 )
  {
    runtime_panicSliceBU();
  }

  v14 = &v41[(v9 + 8) & ((int)(v9 - 136) >> 31)];
  if ( (unsigned int)(v12 - v13) <= 7 )
  {
LABEL_x893C:
    runtime_panicIndex();
  }

  v41[HIDWORD(v12)] = HIBYTE(v11);
  v14[1] = BYTE2(v11);
  v14[2] = BYTE1(v11);
  v14[3] = v11;
  v14[4] = len >> 21;
  v14[5] = len >> 13;
  v14[6] = len >> 5;
  v14[7] = 8 * len;
  e_4.array = v41;
  *(_QWORD *)&e_4.len = (unsigned int)v12 | 0x9000000000LL;
  crypto_sha512__ptr_digest_Write(d, e_4);
  if ( d->nx )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sDNx0;
    runtime_gopanic(e);
    goto LABEL_x893C;
  }

  v15 = v43;
  do
  {
    *v15++ = 0;
  }
  while ( (int)v15 <= (int)&v44 );

  v16 = HIDWORD(d->h[0]);
  v17 = d->h[0];
  v43[0] = HIBYTE(v16);
  v43[1] = BYTE2(v16);
  v43[2] = BYTE1(v16);
  v43[3] = v16;
  v43[4] = HIBYTE(v17);
  v43[5] = BYTE2(v17);
  v43[6] = BYTE1(v17);
  v43[7] = v17;
  v18 = HIDWORD(d->h[1]);
  v19 = d->h[1];
  v43[8] = HIBYTE(v18);
  v43[9] = BYTE2(v18);
  v43[10] = BYTE1(v18);
  v43[11] = v18;
  v43[12] = HIBYTE(v19);
  v43[13] = BYTE2(v19);
  v43[14] = BYTE1(v19);
  v43[15] = v19;
  v20 = HIDWORD(d->h[2]);
  v21 = d->h[2];
  v43[16] = HIBYTE(v20);
  v43[17] = BYTE2(v20);
  v43[18] = BYTE1(v20);
  v43[19] = v20;
  v43[20] = HIBYTE(v21);
  v43[21] = BYTE2(v21);
  v43[22] = BYTE1(v21);
  v43[23] = v21;
  v22 = HIDWORD(d->h[3]);
  v23 = d->h[3];
  v43[24] = HIBYTE(v22);
  v43[25] = BYTE2(v22);
  v43[26] = BYTE1(v22);
  v43[27] = v22;
  v43[28] = HIBYTE(v23);
  v43[29] = BYTE2(v23);
  v43[30] = BYTE1(v23);
  v43[31] = v23;
  v24 = HIDWORD(d->h[4]);
  v25 = d->h[4];
  v43[32] = HIBYTE(v24);
  v43[33] = BYTE2(v24);
  v43[34] = BYTE1(v24);
  v43[35] = v24;
  v43[36] = HIBYTE(v25);
  v43[37] = BYTE2(v25);
  v43[38] = BYTE1(v25);
  v43[39] = v25;
  v26 = HIDWORD(d->h[5]);
  v27 = d->h[5];
  v28 = (__int64)d->h[5] >> 24;
  v29 = (__int64)d->h[5] >> 16;
  v30 = (__int64)d->h[5] >> 8;
  v43[40] = HIBYTE(v26);
  v43[41] = BYTE2(v26);
  v43[42] = BYTE1(v26);
  v43[43] = v26;
  v43[44] = v28;
  v43[45] = v29;
  v43[46] = v30;
  v43[47] = v27;
  if ( d->function != 6 )
  {
    v31 = HIDWORD(d->h[6]);
    v32 = d->h[6];
    v33 = (__int64)d->h[6] >> 8;
    v43[48] = HIBYTE(v31);
    v43[49] = BYTE2(v31);
    v43[50] = BYTE1(v31);
    v43[51] = v31;
    v43[52] = HIBYTE(v32);
    v43[53] = BYTE2(v32);
    v43[54] = v33;
    v43[55] = v32;
    v34 = HIDWORD(d->h[7]);
    v35 = d->h[7];
    v43[56] = HIBYTE(v34);
    v43[57] = BYTE2(v34);
    v43[58] = BYTE1(v34);
    v43[59] = v34;
    v43[60] = HIBYTE(v35);
    v43[61] = BYTE2(v35);
    v43[62] = BYTE1(v35);
    v44 = v35;
  }

  v36 = &result;
  v37 = v43;
  do
  {
    v38 = *v37++;
    v36->arr[0] = v38;
    v36 = (retval_188538 *)((char *)v36 + 1);
  }
  while ( (int)v37 <= (int)&v44 );

  return result;
}
