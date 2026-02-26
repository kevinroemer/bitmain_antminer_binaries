// crypto/sha512.(*digest).MarshalBinary
retval_1872D0 __gostk crypto_sha512__ptr_digest_MarshalBinary(crypto_sha512_digest *d)
{
  int v1; // r10
  int v2; // r1
  crypto_Hash function; // r1
  void *array; // r2
  int v5; // r3
  int v6; // r4
  char v7; // r8
  char v8; // r9
  char v9; // r12
  int v10; // r3
  int v11; // r4
  int v12; // r3
  int v13; // r4
  int v14; // r3
  int v15; // r4
  int v16; // r3
  int v17; // r4
  int v18; // r3
  int v19; // r4
  int v20; // r3
  int v21; // r4
  int v22; // r3
  int v23; // r4
  int v24; // r8
  int v25; // r9
  int v26; // r12
  unsigned __int32 nx; // r1
  int v28; // r3
  unsigned int cap; // r4
  signed __int32 v30; // r1
  signed __int32 v31; // r3
  int len_high; // r2
  unsigned int v33; // r0
  unsigned int v34; // r1
  int v35; // r4
  int v36; // r5
  int v37; // r6
  uint8 *v38; // r7
  uint8 *v39; // r9
  _DWORD *len; // [sp+8h] [bp-44h]
  _BYTE *num; // [sp+10h] [bp-3Ch]
  runtime_slice v42; // [sp+18h] [bp-34h]
  runtime_slice v43; // [sp+18h] [bp-34h]
  char v44; // [sp+28h] [bp-24h]
  int v45; // [sp+2Ch] [bp-20h]
  int v46; // [sp+30h] [bp-1Ch]
  unsigned int oldCap; // [sp+34h] [bp-18h]
  int v48; // [sp+38h] [bp-14h]
  int v49; // [sp+3Ch] [bp-10h]
  int v50; // [sp+40h] [bp-Ch]
  signed __int32 v51; // [sp+44h] [bp-8h]
  void *oldPtr; // [sp+48h] [bp-4h]
  retval_1872D0 result; // [sp+54h] [bp+8h]

  v2 = *(_DWORD *)(v1 + 8);
  num = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, 0, 204);
  function = d->function;
  array = num;
  if ( function > 7 )
  {
    if ( function == 14 )
    {
      *num = 115;
      num[1] = 104;
      num[2] = 97;
      num[3] = 5;
      goto LABEL_x73BC;
    }

    if ( function == 15 )
    {
      *num = 115;
      num[1] = 104;
      num[2] = 97;
      num[3] = 6;
      goto LABEL_x73BC;
    }

    goto LABEL_x77A4;
  }

  if ( function != 6 )
  {
    if ( function == 7 )
    {
      *num = 115;
      num[1] = 104;
      num[2] = 97;
      num[3] = 7;
      goto LABEL_x73BC;
    }

LABEL_x77A4:
    len = runtime_newobject((internal_abi_Type *)&RTYPE_errors_errorString);
    len[1] = 36;
    *len = "crypto/sha512: invalid hash function";
    result._r0.array = nullptr;
    result._r0.len = 0;
    result._r0.cap = 0;
    result._r1.tab = (internal_abi_ITab *)go_itab__ptr_errors_errorString_comma_error;
    result._r1.data = len;
    return result;
  }

  *num = 115;
  num[1] = 104;
  num[2] = 97;
  num[3] = 4;

LABEL_x73BC:
  v5 = HIDWORD(d->h[0]);
  v6 = d->h[0];
  v7 = HIBYTE(LODWORD(d->h[0]));
  v8 = BYTE2(LODWORD(d->h[0]));
  v9 = BYTE1(LODWORD(d->h[0]));
  num[4] = HIBYTE(v5);
  num[5] = BYTE2(v5);
  num[6] = BYTE1(v5);
  num[7] = v5;
  num[8] = v7;
  num[9] = v8;
  num[10] = v9;
  num[11] = v6;
  v10 = HIDWORD(d->h[1]);
  v11 = d->h[1];
  num[12] = HIBYTE(v10);
  num[13] = BYTE2(v10);
  num[14] = BYTE1(v10);
  num[15] = v10;
  num[16] = HIBYTE(v11);
  num[17] = BYTE2(v11);
  num[18] = BYTE1(v11);
  num[19] = v11;
  v12 = HIDWORD(d->h[2]);
  v13 = d->h[2];
  num[20] = HIBYTE(v12);
  num[21] = BYTE2(v12);
  num[22] = BYTE1(v12);
  num[23] = v12;
  num[24] = HIBYTE(v13);
  num[25] = BYTE2(v13);
  num[26] = BYTE1(v13);
  num[27] = v13;
  v14 = HIDWORD(d->h[3]);
  v15 = d->h[3];
  num[28] = HIBYTE(v14);
  num[29] = BYTE2(v14);
  num[30] = BYTE1(v14);
  num[31] = v14;
  num[32] = HIBYTE(v15);
  num[33] = BYTE2(v15);
  num[34] = BYTE1(v15);
  num[35] = v15;
  v16 = HIDWORD(d->h[4]);
  v17 = d->h[4];
  num[36] = HIBYTE(v16);
  num[37] = BYTE2(v16);
  num[38] = BYTE1(v16);
  num[39] = v16;
  num[40] = HIBYTE(v17);
  num[41] = BYTE2(v17);
  num[42] = BYTE1(v17);
  num[43] = v17;
  v18 = HIDWORD(d->h[5]);
  v19 = d->h[5];
  num[44] = HIBYTE(v18);
  num[45] = BYTE2(v18);
  num[46] = BYTE1(v18);
  num[47] = v18;
  num[48] = HIBYTE(v19);
  num[49] = BYTE2(v19);
  num[50] = BYTE1(v19);
  num[51] = v19;
  v20 = HIDWORD(d->h[6]);
  v21 = d->h[6];
  num[52] = HIBYTE(v20);
  num[53] = BYTE2(v20);
  num[54] = BYTE1(v20);
  num[55] = v20;
  num[56] = HIBYTE(v21);
  num[57] = BYTE2(v21);
  num[58] = BYTE1(v21);
  num[59] = v21;
  v22 = HIDWORD(d->h[7]);
  v23 = d->h[7];
  v24 = (__int64)d->h[7] >> 24;
  v25 = (__int64)d->h[7] >> 16;
  v26 = (__int64)d->h[7] >> 8;
  num[60] = HIBYTE(v22);
  num[61] = BYTE2(v22);
  num[62] = BYTE1(v22);
  num[63] = v22;
  num[64] = v24;
  num[65] = v25;
  num[66] = v26;
  num[67] = v23;
  nx = d->nx;
  if ( nx > 128 )
  {
    runtime_panicSliceAlen();
  }

  v28 = nx + 68;
  if ( nx + 68 > 204 )
  {
    v51 = d->nx;
    v42 = runtime_growslice(num, nx + 68, 204, nx, (internal_abi_Type *)&RTYPE_uint8);
    array = v42.array;
    v28 = v42.len;
    cap = v42.cap;
  }
  else
  {
    cap = 204;
  }

  oldCap = cap;
  v46 = v28;
  oldPtr = array;
  runtime_memmove();
  v30 = v46 - d->nx;
  v31 = cap;
  if ( cap < v30 + 128 )
  {
    runtime_panicSliceAcap();
  }

  len_high = HIDWORD(d->len);
  v33 = d->len;
  v34 = v30 + 136;
  v35 = (__int64)d->len >> 24;
  v36 = (__int64)d->len >> 16;
  v37 = (__int64)d->len >> 8;
  if ( oldCap < v34 )
  {
    v45 = HIDWORD(d->len);
    v44 = d->len;
    v50 = HIBYTE(v33) | (len_high << 8);
    v49 = HIWORD(v33) | (len_high << 16);
    v48 = (v33 >> 8) | (len_high << 24);
    v43 = runtime_growslice(oldPtr, v34, oldCap, 8, (internal_abi_Type *)&RTYPE_uint8);
    v34 = v43.len;
    LOBYTE(v33) = v44;
    LOBYTE(v36) = v49;
    LOBYTE(v37) = v48;
    v38 = (uint8 *)v43.array;
    v31 = v43.cap;
    len_high = v45;
    LOBYTE(v35) = v50;
  }
  else
  {
    v38 = (uint8 *)oldPtr;
  }

  v39 = &v38[v34 - 8];
  *v39 = HIBYTE(len_high);
  v39[1] = BYTE2(len_high);
  v39[2] = BYTE1(len_high);
  v39[3] = len_high;
  v39[4] = v35;
  v39[5] = v36;
  v39[6] = v37;
  v39[7] = v33;
  result._r0.array = v38;
  result._r0.len = v34;
  result._r0.cap = v31;
  result._r1.tab = nullptr;
  result._r1.data = nullptr;
  return result;
}
