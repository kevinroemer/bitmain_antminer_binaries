// crypto/md5.(*digest).MarshalBinary
retval_1E438C __gostk crypto_md5__ptr_digest_MarshalBinary(crypto_md5_digest *d)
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
  unsigned __int32 num; // r2
  int len; // r3
  unsigned int cap; // r4
  signed __int32 v13; // r1
  signed __int32 v14; // r3
  int len_high; // r2
  unsigned int v16; // r0
  unsigned int v17; // r1
  int v18; // r4
  int v19; // r5
  int v20; // r6
  uint8 *v21; // r7
  uint8 *v22; // r9
  signed __int32 nx; // r1
  runtime_slice v24; // [sp+18h] [bp-34h]
  runtime_slice v25; // [sp+18h] [bp-34h]
  uint64 v26; // [sp+28h] [bp-24h]
  int v27; // [sp+30h] [bp-1Ch]
  unsigned int oldCap; // [sp+34h] [bp-18h]
  int v29; // [sp+38h] [bp-14h]
  int v30; // [sp+3Ch] [bp-10h]
  int v31; // [sp+40h] [bp-Ch]
  signed __int32 v32; // [sp+44h] [bp-8h]
  void *oldPtr; // [sp+48h] [bp-4h]
  retval_1E438C result; // [sp+54h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  array = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, 92);
  *array = 109;
  array[1] = 100;
  array[2] = 53;
  array[3] = 1;
  v4 = d->s[0];
  v5 = BYTE2(d->s[0]);
  v6 = BYTE1(d->s[0]);
  array[4] = HIBYTE(d->s[0]);
  array[5] = v5;
  array[6] = v6;
  array[7] = v4;
  v7 = d->s[1];
  array[8] = HIBYTE(v7);
  array[9] = BYTE2(v7);
  array[10] = BYTE1(v7);
  array[11] = v7;
  v8 = d->s[2];
  array[12] = HIBYTE(v8);
  array[13] = BYTE2(v8);
  array[14] = BYTE1(v8);
  array[15] = v8;
  v9 = d->s[3];
  array[16] = HIBYTE(v9);
  array[17] = BYTE2(v9);
  array[18] = BYTE1(v9);
  array[19] = v9;
  num = d->nx;
  if ( num > 64 )
  {
    nx = d->nx;
    runtime_panicSliceAlen();
  }

  len = num + 20;
  if ( num + 20 > 92 )
  {
    v32 = d->nx;
    v24 = runtime_growslice(array, num + 20, 92, num, (internal_abi_Type *)&RTYPE_uint8);
    array = v24.array;
    len = v24.len;
    cap = v24.cap;
  }
  else
  {
    cap = 92;
  }

  v27 = len;
  oldCap = cap;
  oldPtr = array;
  runtime_memmove();
  v13 = v27 - d->nx;
  v14 = cap;
  if ( cap < v13 + 64 )
  {
    runtime_panicSliceAcap();
  }

  len_high = HIDWORD(d->len);
  v16 = d->len;
  v17 = v13 + 72;
  v18 = (__int64)d->len >> 24;
  v19 = (__int64)d->len >> 16;
  v20 = (__int64)d->len >> 8;
  if ( oldCap < v17 )
  {
    v31 = HIWORD(v16) | (len_high << 16);
    v30 = HIBYTE(v16) | (len_high << 8);
    v26 = d->len;
    v29 = (v16 >> 8) | (len_high << 24);
    v25 = runtime_growslice(oldPtr, v17, oldCap, 8, (internal_abi_Type *)&RTYPE_uint8);
    v17 = v25.len;
    len_high = HIDWORD(v26);
    LOBYTE(v19) = v31;
    LOBYTE(v20) = v29;
    v21 = (uint8 *)v25.array;
    v14 = v25.cap;
    LOBYTE(v16) = v26;
    LOBYTE(v18) = v30;
  }
  else
  {
    v21 = (uint8 *)oldPtr;
  }

  v22 = &v21[v17 - 8];
  *v22 = HIBYTE(len_high);
  v22[1] = BYTE2(len_high);
  v22[2] = BYTE1(len_high);
  v22[3] = len_high;
  v22[4] = v18;
  v22[5] = v19;
  v22[6] = v20;
  v22[7] = v16;
  result._r0.array = v21;
  result._r0.len = v17;
  result._r0.cap = v14;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
