// crypto/sha256.(*digest).MarshalBinary
retval_1A6580 __gostk crypto_sha256__ptr_digest_MarshalBinary(crypto_sha256_digest *d)
{
  int v1; // r10
  int v2; // r1
  void *array; // r2
  uint32 v4; // r3
  char v5; // r5
  char v6; // r6
  uint32 v7; // r3
  uint32 v8; // r3
  uint32 v9; // r3
  uint32 v10; // r3
  uint32 v11; // r3
  uint32 v12; // r3
  uint32 v13; // r3
  unsigned __int32 nx; // r1
  int len; // r3
  unsigned int cap; // r4
  signed __int32 v17; // r1
  signed __int32 v18; // r3
  int len_high; // r2
  unsigned int v20; // r0
  unsigned int v21; // r1
  int v22; // r4
  int v23; // r5
  int v24; // r6
  uint8 *v25; // r7
  uint8 *v26; // r9
  _BYTE *num; // [sp+10h] [bp-3Ch]
  runtime_slice v28; // [sp+18h] [bp-34h]
  runtime_slice v29; // [sp+18h] [bp-34h]
  uint64 v30; // [sp+28h] [bp-24h]
  int v31; // [sp+30h] [bp-1Ch]
  unsigned int oldCap; // [sp+34h] [bp-18h]
  int v33; // [sp+38h] [bp-14h]
  int v34; // [sp+3Ch] [bp-10h]
  int v35; // [sp+40h] [bp-Ch]
  signed __int32 v36; // [sp+44h] [bp-8h]
  void *oldPtr; // [sp+48h] [bp-4h]
  retval_1A6580 result; // [sp+54h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  num = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, 108);
  array = num;
  if ( d->is224 )
  {
    *num = 115;
    num[1] = 104;
    num[2] = 97;
    num[3] = 2;
  }
  else
  {
    *num = 115;
    num[1] = 104;
    num[2] = 97;
    num[3] = 3;
  }

  v4 = d->h[0];
  v5 = BYTE2(d->h[0]);
  v6 = BYTE1(d->h[0]);
  num[4] = HIBYTE(d->h[0]);
  num[5] = v5;
  num[6] = v6;
  num[7] = v4;
  v7 = d->h[1];
  num[8] = HIBYTE(v7);
  num[9] = BYTE2(v7);
  num[10] = BYTE1(v7);
  num[11] = v7;
  v8 = d->h[2];
  num[12] = HIBYTE(v8);
  num[13] = BYTE2(v8);
  num[14] = BYTE1(v8);
  num[15] = v8;
  v9 = d->h[3];
  num[16] = HIBYTE(v9);
  num[17] = BYTE2(v9);
  num[18] = BYTE1(v9);
  num[19] = v9;
  v10 = d->h[4];
  num[20] = HIBYTE(v10);
  num[21] = BYTE2(v10);
  num[22] = BYTE1(v10);
  num[23] = v10;
  v11 = d->h[5];
  num[24] = HIBYTE(v11);
  num[25] = BYTE2(v11);
  num[26] = BYTE1(v11);
  num[27] = v11;
  v12 = d->h[6];
  num[28] = HIBYTE(v12);
  num[29] = BYTE2(v12);
  num[30] = BYTE1(v12);
  num[31] = v12;
  v13 = d->h[7];
  num[32] = HIBYTE(v13);
  num[33] = BYTE2(v13);
  num[34] = BYTE1(v13);
  num[35] = v13;
  nx = d->nx;
  if ( nx > 64 )
  {
    runtime_panicSliceAlen();
  }

  len = nx + 36;
  if ( nx + 36 > 108 )
  {
    v36 = d->nx;
    v28 = runtime_growslice(num, nx + 36, 108, nx, (internal_abi_Type *)&RTYPE_uint8);
    array = v28.array;
    len = v28.len;
    cap = v28.cap;
  }
  else
  {
    cap = 108;
  }

  oldPtr = array;
  v31 = len;
  oldCap = cap;
  runtime_memmove();
  v17 = v31 - d->nx;
  v18 = cap;
  if ( cap < v17 + 64 )
  {
    runtime_panicSliceAcap();
  }

  len_high = HIDWORD(d->len);
  v20 = d->len;
  v21 = v17 + 72;
  v22 = (__int64)d->len >> 24;
  v23 = (__int64)d->len >> 16;
  v24 = (__int64)d->len >> 8;
  if ( oldCap < v21 )
  {
    v35 = HIBYTE(v20) | (len_high << 8);
    v30 = d->len;
    v34 = HIWORD(v20) | (len_high << 16);
    v33 = (v20 >> 8) | (len_high << 24);
    v29 = runtime_growslice(oldPtr, v21, oldCap, 8, (internal_abi_Type *)&RTYPE_uint8);
    v21 = v29.len;
    LOBYTE(v20) = v30;
    LOBYTE(v23) = v34;
    LOBYTE(v24) = v33;
    v25 = (uint8 *)v29.array;
    v18 = v29.cap;
    len_high = HIDWORD(v30);
    LOBYTE(v22) = v35;
  }
  else
  {
    v25 = (uint8 *)oldPtr;
  }

  v26 = &v25[v21 - 8];
  *v26 = HIBYTE(len_high);
  v26[1] = BYTE2(len_high);
  v26[2] = BYTE1(len_high);
  v26[3] = len_high;
  v26[4] = v22;
  v26[5] = v23;
  v26[6] = v24;
  v26[7] = v20;
  result._r0.array = v25;
  result._r0.len = v21;
  result._r0.cap = v18;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
