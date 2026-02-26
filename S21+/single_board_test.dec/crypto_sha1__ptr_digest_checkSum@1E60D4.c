// crypto/sha1.(*digest).checkSum
retval_1E60D4 __gostk crypto_sha1__ptr_digest_checkSum(crypto_sha1_digest *d)
{
  int v1; // r10
  int v2; // r1
  retval_1E60D4 *p_result; // r1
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
  uint32 v21; // r0
  retval_1E60D4 *v22; // r2
  uint8 *v23; // r1
  uint8 v24; // t1
  interface__0 e; // [sp+4h] [bp-78h]
  _slice_uint8 e_4; // [sp+8h] [bp-74h]
  _BYTE v27[71]; // [sp+20h] [bp-5Ch] BYREF
  char v28; // [sp+67h] [bp-15h] BYREF
  _BYTE v29[19]; // [sp+68h] [bp-14h] BYREF
  char v30; // [sp+7Bh] [bp-1h] BYREF
  retval_1E60D4 result; // [sp+84h] [bp+8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  p_result = &result;
  do
  {
    p_result->arr[0] = 0;
    p_result = (retval_1E60D4 *)((char *)p_result + 1);
  }
  while ( (int)p_result <= (int)&result.arr[19] );

  len = d->len;
  v5 = len & 0x3F;
  len_high = HIDWORD(d->len);
  v7 = v27;
  do
  {
    *v7++ = 0;
  }
  while ( (int)v7 <= (int)&v28 );

  v27[0] = -128;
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

  v13 = &v27[v9 & ((int)(v9 - 72) >> 31)];
  if ( (unsigned int)v12 - v9 <= 7 )
  {
LABEL_x2FC:
    runtime_panicIndex();
  }

  v27[HIDWORD(v12)] = HIBYTE(v11);
  v13[1] = BYTE2(v11);
  v13[2] = BYTE1(v11);
  v13[3] = v11;
  v13[4] = len >> 21;
  v13[5] = len >> 13;
  v13[6] = len >> 5;
  v13[7] = 8 * len;
  e_4.array = v27;
  *(_QWORD *)&e_4.len = (unsigned int)v12 | 0x4800000000LL;
  crypto_sha1__ptr_digest_Write(d, e_4);
  if ( d->nx )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sDNx0;
    runtime_gopanic(e);
    goto LABEL_x2FC;
  }

  v14 = v29;
  do
  {
    *v14++ = 0;
  }
  while ( (int)v14 <= (int)&v30 );

  v15 = d->h[0];
  v16 = BYTE2(d->h[0]);
  v17 = BYTE1(d->h[0]);
  v29[0] = HIBYTE(d->h[0]);
  v29[1] = v16;
  v29[2] = v17;
  v29[3] = v15;
  v18 = d->h[1];
  v29[4] = HIBYTE(v18);
  v29[5] = BYTE2(v18);
  v29[6] = BYTE1(v18);
  v29[7] = v18;
  v19 = d->h[2];
  v29[8] = HIBYTE(v19);
  v29[9] = BYTE2(v19);
  v29[10] = BYTE1(v19);
  v29[11] = v19;
  v20 = d->h[3];
  v29[12] = HIBYTE(v20);
  v29[13] = BYTE2(v20);
  v29[14] = BYTE1(v20);
  v29[15] = v20;
  v21 = d->h[4];
  v29[16] = HIBYTE(v21);
  v29[17] = BYTE2(v21);
  v29[18] = BYTE1(v21);
  v30 = v21;
  v22 = &result;
  v23 = v29;
  do
  {
    v24 = *v23++;
    v22->arr[0] = v24;
    v22 = (retval_1E60D4 *)((char *)v22 + 1);
  }
  while ( (int)v23 <= (int)&v30 );

  return result;
}
