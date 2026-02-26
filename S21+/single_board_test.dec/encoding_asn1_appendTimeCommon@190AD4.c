// encoding/asn1.appendTimeCommon
_slice_uint8 __gostk encoding_asn1_appendTimeCommon(_slice_uint8 dst, time_Time t)
{
  int v2; // r10
  int v3; // r1
  int v4; // r4
  char v5; // r6
  int v6; // r7
  int v7; // r4
  char v8; // r0
  unsigned __int32 oldCap; // r5
  int newLen; // r6
  char *array; // r1
  char *v12; // r9
  unsigned int len; // r0
  int v14; // r4
  char v15; // r8
  int v16; // r4
  char v17; // r6
  char *v18; // r7
  int v19; // r3
  int v20; // r5
  char v21; // r7
  int v22; // r8
  int v23; // r9
  int v24; // r5
  char v25; // r0
  unsigned int cap; // r6
  char *v27; // r1
  char *v28; // r12
  unsigned int v29; // r0
  int v30; // r3
  char v31; // r7
  int v32; // r3
  char v33; // r5
  char *v34; // r8
  unsigned int v35; // r0
  int v36; // r3
  char v37; // r7
  int v38; // r3
  char v39; // r5
  char *v40; // r7
  int v41; // r0
  int v42; // r4
  int v43; // r5
  signed __int32 v44; // r0
  uint8 *v45; // r1
  int v46; // r1
  unsigned int v47; // r2
  _BYTE *v48; // r6
  int v49; // r0
  int v50; // r3
  unsigned int v51; // r1
  int v52; // r5
  int v53; // r8
  int v54; // r5
  int v55; // r7
  int v56; // r0
  _BYTE *v57; // r8
  unsigned int v58; // r1
  int v59; // r3
  char v60; // r5
  int v61; // r3
  char v62; // r0
  _BYTE *v63; // r5
  time_Time oldPtr; // [sp+4h] [bp-60h]
  time_Time oldPtra; // [sp+4h] [bp-60h]
  time_Time oldPtrb; // [sp+4h] [bp-60h]
  _BYTE full[20]; // [sp+18h] [bp-4Ch]
  runtime_slice fullb; // [sp+18h] [bp-4Ch]
  retval_D7BB4 fulla; // [sp+18h] [bp-4Ch]
  runtime_slice fullc; // [sp+18h] [bp-4Ch]
  runtime_slice fulld; // [sp+18h] [bp-4Ch]
  runtime_slice fulle; // [sp+18h] [bp-4Ch]
  runtime_slice fullf; // [sp+18h] [bp-4Ch]
  runtime_slice fullg; // [sp+18h] [bp-4Ch]
  runtime_slice fullh; // [sp+18h] [bp-4Ch]
  runtime_slice fulli; // [sp+18h] [bp-4Ch]
  runtime_slice fullj; // [sp+18h] [bp-4Ch]
  int v78; // [sp+20h] [bp-44h]
  signed __int32 dst_len_1; // [sp+2Ch] [bp-38h]
  signed __int32 dst_len_0; // [sp+30h] [bp-34h]
  unsigned __int32 dst_cap_0; // [sp+38h] [bp-2Ch]
  int v82; // [sp+3Ch] [bp-28h]
  int min; // [sp+40h] [bp-24h]
  int sec; // [sp+44h] [bp-20h]
  int offsetMinutes; // [sp+48h] [bp-1Ch]
  int offset; // [sp+4Ch] [bp-18h]
  char v87; // [sp+54h] [bp-10h]
  char v88; // [sp+54h] [bp-10h]
  int v89; // [sp+54h] [bp-10h]
  char v90; // [sp+54h] [bp-10h]
  char v91; // [sp+54h] [bp-10h]
  char v92; // [sp+58h] [bp-Ch]
  char v93; // [sp+58h] [bp-Ch]
  int v94; // [sp+58h] [bp-Ch]
  char v95; // [sp+58h] [bp-Ch]
  uint8 *dst_array_1; // [sp+5Ch] [bp-8h]
  uint8 *dst_array_0; // [sp+60h] [bp-4h]
  _slice_uint8 result; // [sp+88h] [bp+24h]

  v3 = *(_DWORD *)(v2 + 8);
  ((void (*)(void))loc_8F0AC)();
  *(retval_D8DDC *)&full[4] = time_Time_date(oldPtr, 1);
  v4 = ((int)((unsigned __int64)(3435973837LL * *(int *)&full[8]) >> 32) >> 3) - (*(int *)&full[8] >> 31);
  v5 = 5 * v4;
  v6 = *(_DWORD *)&full[12];
  v7 = v4 - 10 * (((int)((unsigned __int64)(3435973837LL * v4) >> 32) >> 3) - (v4 >> 31));
  v8 = full[8] - 2 * v5;
  oldCap = dst.cap;
  newLen = dst.len + 2;
  if ( dst.cap < (unsigned int)(dst.len + 2) )
  {
    v87 = v8;
    *(runtime_slice *)full = runtime_growslice(dst.array, newLen, dst.cap, 2, (internal_abi_Type *)&RTYPE_uint8);
    v6 = *(_DWORD *)&full[12];
    oldCap = *(_DWORD *)&full[8];
    newLen = *(_DWORD *)&full[4];
    array = *(char **)full;
    v8 = v87;
  }
  else
  {
    array = (char *)dst.array;
  }

  v12 = &array[newLen - 2];
  *v12 = v7 + 48;
  v12[1] = v8 + 48;
  len = newLen + 2;
  v14 = ((int)((unsigned __int64)(3435973837LL * v6) >> 32) >> 3) - (v6 >> 31);
  v15 = 5 * v14;
  v16 = v14 - 10 * (((int)((unsigned __int64)(3435973837LL * v14) >> 32) >> 3) - (v14 >> 31));
  v17 = v6 - 2 * v15;
  if ( oldCap < len )
  {
    fullb = runtime_growslice(array, len, oldCap, 2, (internal_abi_Type *)&RTYPE_uint8);
    array = (char *)fullb.array;
    len = fullb.len;
    oldCap = fullb.cap;
    v17 = v6 - 2 * v15;
  }

  dst_array_0 = (uint8 *)array;
  dst_len_0 = len;
  dst_cap_0 = oldCap;
  v18 = &array[len - 2];
  *v18 = v16 + 48;
  v18[1] = v17 + 48;
  ((void (*)(void))loc_8F0AC)();
  fulla = time_Time_Clock(oldPtra);
  v19 = dst_len_0 + 2;
  v20 = ((int)((unsigned __int64)(3435973837LL * fulla.hour) >> 32) >> 3) - (fulla.hour >> 31);
  v21 = 5 * v20;
  v22 = fulla.min;
  v23 = fulla.sec;
  sec = fulla.sec;
  v24 = v20 - 10 * (((int)((unsigned __int64)(3435973837LL * v20) >> 32) >> 3) - (v20 >> 31));
  v25 = LOBYTE(fulla.hour) - 2 * v21;
  cap = dst_cap_0;
  if ( dst_cap_0 < dst_len_0 + 2 )
  {
    min = fulla.min;
    v88 = LOBYTE(fulla.hour) - 2 * v21;
    fullc = runtime_growslice(dst_array_0, dst_len_0 + 2, dst_cap_0, 2, (internal_abi_Type *)&RTYPE_uint8);
    v27 = (char *)fullc.array;
    v19 = fullc.len;
    v25 = v88;
    v22 = min;
    v23 = sec;
    cap = fullc.cap;
  }
  else
  {
    v27 = (char *)dst_array_0;
  }

  v28 = &v27[v19 - 2];
  *v28 = v24 + 48;
  v28[1] = v25 + 48;
  v29 = v19 + 2;
  v30 = ((int)((unsigned __int64)(3435973837LL * v22) >> 32) >> 3) - (v22 >> 31);
  v31 = 5 * v30;
  v32 = v30 - 10 * (((int)((unsigned __int64)(3435973837LL * v30) >> 32) >> 3) - (v30 >> 31));
  v33 = v22 - 2 * v31;
  if ( cap < v29 )
  {
    v92 = v32;
    fulld = runtime_growslice(v27, v29, cap, 2, (internal_abi_Type *)&RTYPE_uint8);
    v27 = (char *)fulld.array;
    v29 = fulld.len;
    cap = fulld.cap;
    LOBYTE(v32) = v92;
    v33 = v22 - 2 * v31;
    v23 = sec;
  }

  v34 = &v27[v29 - 2];
  *v34 = v32 + 48;
  v34[1] = v33 + 48;
  v35 = v29 + 2;
  v36 = ((int)((unsigned __int64)(3435973837LL * v23) >> 32) >> 3) - (v23 >> 31);
  v37 = 5 * v36;
  v38 = v36 - 10 * (((int)((unsigned __int64)(3435973837LL * v36) >> 32) >> 3) - (v36 >> 31));
  v39 = v23 - 2 * v37;
  if ( cap < v35 )
  {
    v93 = v38;
    fulle = runtime_growslice(v27, v35, cap, 2, (internal_abi_Type *)&RTYPE_uint8);
    v27 = (char *)fulle.array;
    v35 = fulle.len;
    cap = fulle.cap;
    LOBYTE(v38) = v93;
    v39 = v23 - 2 * v37;
  }

  dst_array_1 = (uint8 *)v27;
  dst_len_1 = v35;
  v40 = &v27[v35 - 2];
  *v40 = v38 + 48;
  v40[1] = v39 + 48;
  ((void (*)(void))loc_8F0AC)();
  v78 = time_Time_Zone(oldPtrb).offset;
  v41 = v78;
  v42 = (unsigned __int64)(2290649225LL * v78) >> 32;
  v43 = v78 >> 31;
  if ( v78 / -60 )
  {
    offset = v78;
    v94 = (unsigned __int64)(2290649225LL * v78) >> 32;
    v89 = v78 >> 31;
    if ( v78 <= 0 )
    {
      if ( v78 < 0 )
      {
        v46 = dst_len_1 + 1;
        v47 = cap;
        if ( cap < dst_len_1 + 1 )
        {
          fullh = runtime_growslice(dst_array_1, dst_len_1 + 1, cap, 1, (internal_abi_Type *)&RTYPE_uint8);
          v42 = v94;
          v43 = v89;
          v47 = fullh.cap;
          v48 = fullh.array;
          v46 = fullh.len;
          v41 = offset;
        }
        else
        {
          v48 = dst_array_1;
        }

        v48[v46 - 1] = 45;
      }
      else
      {
        v47 = cap;
        v48 = dst_array_1;
        v46 = dst_len_1;
      }
    }
    else
    {
      v46 = dst_len_1 + 1;
      v47 = cap;
      if ( cap < dst_len_1 + 1 )
      {
        fullg = runtime_growslice(dst_array_1, dst_len_1 + 1, cap, 1, (internal_abi_Type *)&RTYPE_uint8);
        v42 = v94;
        v43 = v89;
        v47 = fullg.cap;
        v48 = fullg.array;
        v46 = fullg.len;
        v41 = offset;
      }
      else
      {
        v48 = dst_array_1;
      }

      v48[v46 - 1] = 43;
    }

    v49 = (v42 >> 5) - (v41 >> 31);
    if ( v49 < 0 )
    {
      v49 = v43 - (v42 >> 5);
    }

    v50 = v49 / 60;
    v51 = v46 + 2;
    v52 = ((int)((unsigned __int64)(3435973837LL * v50) >> 32) >> 3) - (v50 >> 31);
    v53 = 5 * v52;
    v54 = v52 - 10 * (((int)((unsigned __int64)(3435973837LL * v52) >> 32) >> 3) - (v52 >> 31));
    v55 = v49 / 60 - 2 * v53;
    if ( v47 < v51 )
    {
      offsetMinutes = v49;
      v82 = v49 / 60;
      v90 = v50 - 2 * v53;
      fulli = runtime_growslice(v48, v51, v47, 2, (internal_abi_Type *)&RTYPE_uint8);
      v48 = fulli.array;
      v51 = fulli.len;
      v47 = fulli.cap;
      v49 = offsetMinutes;
      v50 = v82;
      LOBYTE(v55) = v90;
    }

    v56 = v49 - 60 * v50;
    v57 = &v48[v51 - 2];
    *v57 = v54 + 48;
    v57[1] = v55 + 48;
    v58 = v51 + 2;
    v59 = ((int)((unsigned __int64)(3435973837LL * v56) >> 32) >> 3) - (v56 >> 31);
    v60 = 5 * v59;
    v61 = v59 - 10 * (((int)((unsigned __int64)(3435973837LL * v59) >> 32) >> 3) - (v59 >> 31));
    v62 = v56 - 2 * v60;
    if ( v47 < v58 )
    {
      v95 = v61;
      v91 = v62;
      fullj = runtime_growslice(v48, v58, v47, 2, (internal_abi_Type *)&RTYPE_uint8);
      v48 = fullj.array;
      v58 = fullj.len;
      v47 = fullj.cap;
      v62 = v91;
      LOBYTE(v61) = v95;
    }

    v63 = &v48[v58 - 2];
    *v63 = v61 + 48;
    v63[1] = v62 + 48;
    result.array = v48;
    result.len = v58;
    result.cap = v47;
  }
  else
  {
    v44 = dst_len_1 + 1;
    if ( cap < dst_len_1 + 1 )
    {
      fullf = runtime_growslice(dst_array_1, dst_len_1 + 1, cap, 1, (internal_abi_Type *)&RTYPE_uint8);
      v45 = (uint8 *)fullf.array;
      v44 = fullf.len;
      cap = fullf.cap;
    }
    else
    {
      v45 = dst_array_1;
    }

    v45[v44 - 1] = 90;
    result.array = v45;
    result.len = v44;
    result.cap = cap;
  }

  return result;
}
