// crypto/sha1.(*digest).MarshalBinary
retval_1E575C __gostk crypto_sha1__ptr_digest_MarshalBinary(crypto_sha1_digest *d)
{
  int v1; // r10
  int v2; // r1
  _BYTE *array; // r0
  uint32 v4; // r2
  char v5; // r4
  char v6; // r5
  uint32 v7; // r2
  uint32 v8; // r2
  uint32 v9; // r2
  uint32 v10; // r2
  unsigned __int32 num; // r2
  int len; // r3
  unsigned int cap; // r4
  signed __int32 v14; // r1
  signed __int32 v15; // r3
  int len_high; // r2
  unsigned int v17; // r0
  unsigned int v18; // r1
  int v19; // r4
  int v20; // r5
  int v21; // r6
  uint8 *v22; // r7
  uint8 *v23; // r9
  signed __int32 nx; // r1
  runtime_slice v25; // [sp+18h] [bp-34h]
  runtime_slice v26; // [sp+18h] [bp-34h]
  uint64 v27; // [sp+28h] [bp-24h]
  int v28; // [sp+30h] [bp-1Ch]
  unsigned int oldCap; // [sp+34h] [bp-18h]
  int v30; // [sp+38h] [bp-14h]
  int v31; // [sp+3Ch] [bp-10h]
  int v32; // [sp+40h] [bp-Ch]
  signed __int32 v33; // [sp+44h] [bp-8h]
  void *oldPtr; // [sp+48h] [bp-4h]
  retval_1E575C result; // [sp+54h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  array = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, 96);
  *array = 115;
  array[1] = 104;
  array[2] = 97;
  array[3] = 1;
  v4 = d->h[0];
  v5 = BYTE2(d->h[0]);
  v6 = BYTE1(d->h[0]);
  array[4] = HIBYTE(d->h[0]);
  array[5] = v5;
  array[6] = v6;
  array[7] = v4;
  v7 = d->h[1];
  array[8] = HIBYTE(v7);
  array[9] = BYTE2(v7);
  array[10] = BYTE1(v7);
  array[11] = v7;
  v8 = d->h[2];
  array[12] = HIBYTE(v8);
  array[13] = BYTE2(v8);
  array[14] = BYTE1(v8);
  array[15] = v8;
  v9 = d->h[3];
  array[16] = HIBYTE(v9);
  array[17] = BYTE2(v9);
  array[18] = BYTE1(v9);
  array[19] = v9;
  v10 = d->h[4];
  array[20] = HIBYTE(v10);
  array[21] = BYTE2(v10);
  array[22] = BYTE1(v10);
  array[23] = v10;
  num = d->nx;
  if ( num > 64 )
  {
    nx = d->nx;
    runtime_panicSliceAlen();
  }

  len = num + 24;
  if ( num + 24 > 96 )
  {
    v33 = d->nx;
    v25 = runtime_growslice(array, num + 24, 96, num, (internal_abi_Type *)&RTYPE_uint8);
    array = v25.array;
    len = v25.len;
    cap = v25.cap;
  }
  else
  {
    cap = 96;
  }

  oldPtr = array;
  v28 = len;
  oldCap = cap;
  runtime_memmove();
  v14 = v28 - d->nx;
  v15 = cap;
  if ( cap < v14 + 64 )
  {
    runtime_panicSliceAcap();
  }

  len_high = HIDWORD(d->len);
  v17 = d->len;
  v18 = v14 + 72;
  v19 = (__int64)d->len >> 24;
  v20 = (__int64)d->len >> 16;
  v21 = (__int64)d->len >> 8;
  if ( oldCap < v18 )
  {
    v32 = HIBYTE(v17) | (len_high << 8);
    v31 = HIWORD(v17) | (len_high << 16);
    v30 = (v17 >> 8) | (len_high << 24);
    v27 = d->len;
    v26 = runtime_growslice(oldPtr, v18, oldCap, 8, (internal_abi_Type *)&RTYPE_uint8);
    v18 = v26.len;
    len_high = HIDWORD(v27);
    LOBYTE(v20) = v31;
    LOBYTE(v21) = v30;
    v22 = (uint8 *)v26.array;
    v15 = v26.cap;
    LOBYTE(v17) = v27;
    LOBYTE(v19) = v32;
  }
  else
  {
    v22 = (uint8 *)oldPtr;
  }

  v23 = &v22[v18 - 8];
  *v23 = HIBYTE(len_high);
  v23[1] = BYTE2(len_high);
  v23[2] = BYTE1(len_high);
  v23[3] = len_high;
  v23[4] = v19;
  v23[5] = v20;
  v23[6] = v21;
  v23[7] = v17;
  result._r0.array = v22;
  result._r0.len = v18;
  result._r0.cap = v15;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
