// compress/flate.(*deflateFast).encode
_slice_compress_flate_token __gostk compress_flate__ptr_deflateFast_encode(
        compress_flate_deflateFast *e,
        _slice_compress_flate_token dst,
        _slice_uint8 src)
{
  int v3; // r10
  int v4; // r1
  compress_flate_deflateFast *v5; // r3
  char val; // t1
  int j; // r0
  int i; // r0
  unsigned __int32 len; // r2
  uint8 *v10; // r0
  unsigned __int32 v11; // r1
  compress_flate_token *v12; // r3
  unsigned __int32 v13; // r4
  signed __int32 n; // r5
  uint8 *array; // r4
  int v16; // r5
  signed __int32 v17; // r8
  unsigned int v18; // r7
  unsigned __int32 v19; // r0
  unsigned __int32 v20; // r1
  signed __int32 cap; // r9
  signed __int32 v22; // r12
  compress_flate_token *v23; // lr
  unsigned __int32 v24; // r2
  signed __int32 v25; // r2
  signed __int32 v26; // r4
  uint8 *v27; // r5
  uint8 *v28; // r1
  unsigned int newLen; // r7
  unsigned int v30; // r9
  signed __int32 k; // r8
  unsigned int v32; // r1
  int v33; // r7
  uint32 v34; // lr
  compress_flate_tableEntry *v35; // r8
  int32 offset; // r12
  unsigned __int32 v37; // r9
  unsigned __int8 *v38; // r1
  int v39; // r4
  int v40; // r1
  int v41; // r4
  signed __int32 v42; // r0
  unsigned int oldCap; // r1
  signed __int32 v44; // r5
  signed __int32 v45; // r0
  uint8 *v46; // r5
  signed __int32 m; // r6
  signed __int32 v48; // r2
  int v49; // r7
  uint8 v50; // r8
  uint8 v51; // r6
  int32 v52; // r0
  int v53; // r1
  int32 v54; // r3
  int v55; // r2
  int v56; // r4
  int32 v57; // r3
  unsigned __int32 v58; // r6
  int32 v59; // r8
  uint8 *v60; // r0
  unsigned int v61; // r9
  int v62; // r12
  compress_flate_tableEntry *v63; // r0
  compress_flate_tableEntry *v64; // r1
  int32 v65; // r8
  int32 v66; // r0
  uint32 v67; // r2
  uint8 v68; // r6
  compress_flate_tableEntry *v69; // r4
  int32 v70; // r5
  uint8 *oldPtr; // [sp+4h] [bp-74h]
  _slice_uint8 num; // [sp+10h] [bp-68h]
  runtime_slice v73; // [sp+18h] [bp-60h]
  runtime_slice v74; // [sp+18h] [bp-60h]
  runtime_slice v75; // [sp+18h] [bp-60h]
  runtime_slice v76; // [sp+18h] [bp-60h]
  int32 matched; // [sp+1Ch] [bp-5Ch]
  uint8 v78; // [sp+29h] [bp-4Fh]
  uint8 v79; // [sp+2Ah] [bp-4Eh]
  uint8 v80; // [sp+2Bh] [bp-4Dh]
  int32 skip; // [sp+2Ch] [bp-4Ch]
  int32 s; // [sp+30h] [bp-48h]
  int32 sa; // [sp+30h] [bp-48h]
  int32 nextS; // [sp+34h] [bp-44h]
  unsigned __int32 nextEmit; // [sp+38h] [bp-40h]
  signed __int32 v86; // [sp+3Ch] [bp-3Ch]
  unsigned __int32 v87; // [sp+40h] [bp-38h]
  int32 l; // [sp+44h] [bp-34h]
  signed __int32 dst_len_1; // [sp+48h] [bp-30h]
  signed __int32 dst_cap_1; // [sp+4Ch] [bp-2Ch]
  int v91; // [sp+50h] [bp-28h]
  signed __int32 dst_len_0; // [sp+54h] [bp-24h]
  signed __int32 dst_cap_2; // [sp+5Ch] [bp-1Ch]
  int32 v94; // [sp+60h] [bp-18h]
  int32 v95; // [sp+60h] [bp-18h]
  int v96; // [sp+60h] [bp-18h]
  int32 sLimit; // [sp+64h] [bp-14h]
  uint8 *v98; // [sp+68h] [bp-10h]
  compress_flate_token *dst_array_1; // [sp+70h] [bp-8h]
  compress_flate_token *dst_array_0a; // [sp+74h] [bp-4h]
  compress_flate_token *dst_array_0; // [sp+74h] [bp-4h]
  _slice_compress_flate_token result; // [sp+98h] [bp+20h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = e;
  val = e->table[0].val;
  if ( e->cur >= 2147352577 )
  {
    if ( e->prev.len )
    {
      for ( i = 0; i < 16384; ++i )
      {
        v69 = &e->table[i];
        v70 = v69->offset - e->cur + 32769;
        if ( v70 < 0 )
        {
          v70 = 0;
        }

        v69->offset = v70;
      }

      e->cur = 32769;
    }
    else
    {
      for ( j = 0; j < 16384; ++j )
      {
        e->table[j].val = 0;
        e->table[j].offset = 0;
      }

      e->cur = 32769;
    }
  }

  len = src.len;
  if ( src.len >= 17 )
  {
    array = src.array;
    v16 = *src.array | (src.array[1] << 8) | (src.array[2] << 16) | (src.array[3] << 24);
    v17 = src.len - 15;
    v18 = (unsigned int)(506832829 * v16) >> 18;
    v19 = 0;
    v20 = 0;
    cap = dst.cap;
    v22 = dst.len;
    v23 = dst.array;

LABEL_xD048:
    dst_cap_1 = cap;
    dst_array_1 = v23;
    dst_len_1 = v22;
    nextEmit = v20;
    skip = 32;
    while ( 1 )
    {
      v32 = v19 + (skip >> 5);
      if ( (int)v32 > v17 )
      {
        v42 = nextEmit;
        oldCap = dst_cap_1;
        goto LABEL_xD1AC;
      }

      v33 = v18 & 0x3FFF;
      v34 = v5->table[v33].val;
      v35 = &v5->table[v33];
      if ( len < v32 + 4 )
      {
        runtime_panicSlice3B();
      }

      if ( v32 > v32 + 4 )
      {
        runtime_panicSlice3C();
      }

      nextS = v19 + (skip >> 5);
      skip += skip >> 5;
      offset = v35->offset;
      v37 = v5->cur + v19;
      v38 = &array[v32 & ((int)(v32 - len) >> 31)];
      v39 = *v38 | (v38[1] << 8) | (v38[2] << 16);
      v40 = v38[3];
      v5->table[v33].val = v16;
      v35->offset = v37;
      v41 = v39 | (v40 << 24);
      if ( (int)(v19 - (offset - v5->cur)) <= 32768 && v16 == v34 )
      {
        break;
      }

      v18 = (unsigned int)(506832829 * v41) >> 18;
      len = src.len;
      v17 = src.len - 15;
      v22 = dst_len_1;
      v23 = dst_array_1;
      v19 = nextS;
      v16 = v41;
      array = src.array;
    }

    v25 = src.cap;
    if ( src.cap < v19 )
    {
      runtime_panicSliceAcap();
    }

    if ( nextEmit > v19 )
    {
      runtime_panicSliceB();
    }

    v94 = offset;
    s = v19;
    v26 = v19 - nextEmit;
    v87 = v19 - nextEmit;
    v27 = src.array;
    v28 = &src.array[nextEmit & ((int)(nextEmit - src.cap) >> 31)];
    newLen = dst_len_1;
    v23 = dst_array_1;
    v30 = dst_cap_1;
    for ( k = 0; k < v26; ++k )
    {
      ++newLen;
      v51 = v28[k];
      if ( v30 < newLen )
      {
        v79 = v28[k];
        v74 = runtime_growslice(v23, newLen, v30, 1, (internal_abi_Type *)&RTYPE_compress_flate_token);
        v23 = (compress_flate_token *)v74.array;
        newLen = v74.len;
        v30 = v74.cap;
        v19 = s;
        v28 = &src.array[nextEmit & ((int)(nextEmit - src.cap) >> 31)];
        v5 = e;
        v26 = v87;
        v27 = src.array;
        offset = v94;
      }

      v23[newLen - 1] = v51;
      v25 = src.cap;
    }

    while ( 1 )
    {
      dst_array_0 = v23;
      sa = v19;
      v95 = offset - v5->cur;
      num.array = v27;
      *(_QWORD *)&num.len = __PAIR64__(v25, src.len);
      matched = compress_flate__ptr_deflateFast_matchLen(v5, v19 + 4, v95 + 4, num);
      v52 = matched;
      v53 = newLen + 1;
      v54 = sa;
      v55 = sa - v95 + ((matched + 1) << 22);
      v56 = v30;
      if ( v30 < newLen + 1 )
      {
        v96 = sa - v95 + ((matched + 1) << 22);
        l = matched;
        v75 = runtime_growslice(dst_array_0, newLen + 1, v30, 1, (internal_abi_Type *)&RTYPE_compress_flate_token);
        v23 = (compress_flate_token *)v75.array;
        v53 = v75.len;
        v52 = l;
        v55 = v96;
        v54 = sa;
        v56 = v75.cap;
      }
      else
      {
        v23 = dst_array_0;
      }

      v57 = v52 + v54;
      v58 = v57 + 4;
      v23[v53 - 1] = v55 + 1073741823;
      if ( src.len - 15 <= v57 + 4 )
      {
        break;
      }

      if ( src.len < (unsigned int)(v57 + 11) )
      {
        runtime_panicSlice3B();
      }

      if ( v57 + 11 < (unsigned int)(v57 + 3) )
      {
        runtime_panicSlice3C();
      }

      dst_len_0 = v53;
      v59 = e->cur + v57 + 3;
      v60 = &src.array[(v57 + 3) & ((3 - (src.len - v57)) >> 31)];
      v61 = *v60 | (v60[1] << 8) | (v60[2] << 16) | (v60[3] << 24);
      v91 = v60[4] | (v60[5] << 8) | (v60[6] << 16) | (v60[7] << 24);
      v62 = (v61 >> 8) | (v91 << 24);
      v63 = &e->table[((unsigned __int16)((506832829 * v61) >> 16) >> 2) & 0x3FFF];
      v64 = &e->table[((unsigned __int16)((unsigned int)(506832829 * v62) >> 16) >> 2) & 0x3FFF];
      v63->val = v61;
      v63->offset = v59;
      v65 = v64->offset;
      v66 = e->cur + v57 + 4;
      v67 = v64->val;
      v64->val = v62;
      v64->offset = v66;
      if ( v57 - (v65 - e->cur) + 4 > 32768 || v67 != v62 )
      {
        v16 = HIWORD(v61) | (v91 << 16);
        v24 = v57 + 5;
        v5 = e;
        v17 = src.len - 15;
        v19 = v24;
        v18 = (unsigned int)(506832829 * v16) >> 18;
        v20 = v58;
        cap = v56;
        v22 = dst_len_0;
        len = src.len;
        array = src.array;
        goto LABEL_xD048;
      }

      v25 = src.cap;
      v5 = e;
      v27 = src.array;
      v19 = v58;
      offset = v65;
      v30 = v56;
      newLen = dst_len_0;
    }

    len = src.len;
    v5 = e;
    v42 = v58;
    v22 = v53;
    oldCap = v56;
    array = src.array;

LABEL_xD1AC:
    if ( (int)len > v42 )
    {
      if ( len < v42 )
      {
        runtime_panicSliceB();
      }

      v44 = v42 & ((v42 - src.cap) >> 31);
      v45 = len - v42;
      v86 = v45;
      v46 = &array[v44];
      v98 = v46;
      for ( m = 0; m < v45; ++m )
      {
        v49 = v22 + 1;
        v50 = v46[m];
        if ( oldCap < v22 + 1 )
        {
          v78 = v46[m];
          v73 = runtime_growslice(v23, v22 + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_compress_flate_token);
          v23 = (compress_flate_token *)v73.array;
          v49 = v73.len;
          oldCap = v73.cap;
          v45 = v86;
          len = src.len;
          v5 = e;
          array = src.array;
          v46 = v98;
        }

        v23[v49 - 1] = v50;
        v22 = v49;
      }
    }

    v5->cur += len;
    if ( len > v5->prev.cap )
    {
      v48 = v5->prev.cap;
      runtime_panicSliceAcap();
    }

    v5->prev.len = len;
    if ( array != v5->prev.array )
    {
      sLimit = oldCap;
      dst_cap_2 = v22;
      dst_array_0a = v23;
      oldPtr = v5->prev.array;
      runtime_memmove();
      oldCap = sLimit;
      v22 = dst_cap_2;
      v23 = dst_array_0a;
    }

    result.array = v23;
    result.len = v22;
    result.cap = oldCap;
  }
  else
  {
    e->cur += 65535;
    e->prev.len = 0;
    v10 = src.array;
    v11 = dst.len;
    v12 = dst.array;
    v13 = dst.cap;
    for ( n = 0; (int)len > n; ++n )
    {
      ++v11;
      v68 = v10[n];
      if ( v13 < v11 )
      {
        v80 = v10[n];
        v76 = runtime_growslice(v12, v11, v13, 1, (internal_abi_Type *)&RTYPE_compress_flate_token);
        v12 = (compress_flate_token *)v76.array;
        v11 = v76.len;
        v13 = v76.cap;
        v10 = src.array;
        len = src.len;
      }

      v12[v11 - 1] = v68;
    }

    result.array = v12;
    result.len = v11;
    result.cap = v13;
  }

  return result;
}
