// crypto/md5.(*digest).checkSum
retval_1E4C30 __gostk crypto_md5__ptr_digest_checkSum(crypto_md5_digest *d)
{
  int v1; // r10
  int v2; // r1
  retval_1E4C30 *p_result; // r1
  _BYTE *v4; // r2
  char *v5; // r1
  char v6; // t1
  unsigned int len; // r6
  __int64 v8; // kr00_8
  int v9; // r9
  _BYTE *v10; // r0
  int v11; // r8
  __int64 v12; // kr08_8
  _BYTE *v13; // r1
  char v14; // r5
  char v15; // r6
  char v16; // r7
  char v17; // r5
  char v18; // r6
  char v19; // r7
  uint32 v20; // r4
  uint32 v21; // r0
  retval_1E4C30 *v22; // r2
  uint8 *v23; // r1
  uint8 v24; // t1
  interface__0 e; // [sp+4h] [bp-74h]
  _slice_uint8 e_4; // [sp+8h] [bp-70h]
  _BYTE v27[72]; // [sp+20h] [bp-58h] BYREF
  _BYTE v28[8]; // [sp+68h] [bp-10h] BYREF
  uint32 v29; // [sp+70h] [bp-8h]
  uint32 v30; // [sp+74h] [bp-4h] BYREF
  retval_1E4C30 result; // [sp+80h] [bp+8h] BYREF

  v2 = *(_DWORD *)(v1 + 8);
  p_result = &result;
  do
  {
    p_result->arr[0] = 0;
    p_result = (retval_1E4C30 *)((char *)p_result + 1);
  }
  while ( (int)p_result <= (int)&result.arr[15] );

  v4 = v27;
  v5 = (char *)&unk_3784A4;
  do
  {
    v6 = *v5++;
    *v4++ = v6;
  }
  while ( (int)v5 <= (int)unk_3784EB );

  len = d->len;
  v8 = ((55 - (_BYTE)len) & 0x3F) + 1LL;
  if ( HIDWORD(v8) )
  {
    runtime_panicExtendSliceBU();
  }

  if ( (unsigned int)v8 > 72 )
  {
    runtime_panicSliceBU();
  }

  v9 = v8 & (((int)v8 - 72) >> 31);
  v10 = &v27[v9];
  v11 = (__int64)d->len >> 29;
  if ( (unsigned int)(72 - v8) <= 7 )
  {
    runtime_panicIndex();
  }

  v27[v9] = 8 * len;
  v10[1] = len >> 5;
  v10[2] = len >> 13;
  v10[3] = len >> 21;
  *((_DWORD *)v10 + 1) = v11;
  v12 = ((55 - (_BYTE)len) & 0x3F) + 9LL;
  if ( HIDWORD(v12) )
  {
    runtime_panicExtendSliceAlenU();
  }

  if ( (unsigned int)v12 > 72 )
  {
LABEL_xE18:
    runtime_panicSliceAlenU();
  }

  e_4.array = v27;
  *(_QWORD *)&e_4.len = (unsigned int)v12 | 0x4800000000LL;
  crypto_md5__ptr_digest_Write(d, e_4);
  if ( d->nx )
  {
    e._type = (internal_abi_Type *)&RTYPE_string;
    e.data = &sDNx0;
    runtime_gopanic(e);
    goto LABEL_xE18;
  }

  v13 = v28;
  do
  {
    *v13++ = 0;
  }
  while ( (int)v13 <= (int)((_BYTE *)&v30 + 3) );

  v14 = BYTE1(d->s[0]);
  v15 = BYTE2(d->s[0]);
  v16 = HIBYTE(d->s[0]);
  v28[0] = d->s[0];
  v28[1] = v14;
  v28[2] = v15;
  v28[3] = v16;
  v17 = BYTE1(d->s[1]);
  v18 = BYTE2(d->s[1]);
  v19 = HIBYTE(d->s[1]);
  v28[4] = d->s[1];
  v28[5] = v17;
  v28[6] = v18;
  v28[7] = v19;
  v20 = d->s[2];
  v29 = v20;
  v21 = d->s[3];
  v30 = v21;
  v22 = &result;
  v23 = v28;
  do
  {
    v24 = *v23++;
    v22->arr[0] = v24;
    v22 = (retval_1E4C30 *)((char *)v22 + 1);
  }
  while ( (int)v23 <= (int)((uint8 *)&v30 + 3) );

  return result;
}
