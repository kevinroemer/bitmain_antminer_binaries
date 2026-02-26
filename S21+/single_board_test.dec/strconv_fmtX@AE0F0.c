// strconv.fmtX
_slice_uint8 __gostk strconv_fmtX(
        _slice_uint8 dst,
        int prec,
        uint8 fmt,
        bool neg,
        uint64 mant,
        int exp,
        strconv_floatInfo *flt)
{
  int v7; // r10
  int v8; // r1
  int v9; // r1
  uint v10; // r4
  int v11; // r5
  uint v12; // r6
  unsigned int v13; // r7
  uint v14; // r3
  int v15; // r2
  unsigned int v16; // r0
  bool v17; // nf
  unsigned int v18; // r2
  int v19; // r3
  unsigned int v20; // r5
  unsigned int v21; // r6
  unsigned int v22; // r7
  unsigned int v23; // r8
  unsigned int v24; // r9
  unsigned int v25; // r12
  unsigned int v26; // lr
  unsigned int v27; // r3
  unsigned int v28; // r1
  unsigned int v29; // r2
  unsigned int v30; // r0
  unsigned int v31; // r4
  int v32; // r0
  unsigned int v33; // r5
  unsigned int v34; // r0
  unsigned __int64 v35; // kr00_8
  unsigned int v36; // r4
  int v37; // r2
  bool v38; // cf
  int v39; // r2
  unsigned int v40; // r1
  unsigned int v41; // r0
  unsigned int v42; // r0
  int v43; // r2
  int v44; // r4
  uint8 v45; // r4
  int v46; // r5
  const char *v47; // r6
  int len; // r7
  unsigned __int32 oldCap; // r8
  _BYTE *oldPtr; // r9
  unsigned int newLen; // r7
  char *v52; // r12
  unsigned int v53; // r2
  unsigned int v54; // r0
  bool v55; // cc
  unsigned int v56; // r3
  char v57; // r0
  int v58; // r2
  char v59; // r0
  unsigned int v60; // r2
  unsigned int v61; // r0
  int v62; // r2
  char v63; // r1
  _BYTE *v64; // r4
  int v65; // r3
  __int64 v66; // kr08_8
  int v67; // r2
  int v68; // r1
  _BYTE *v69; // r4
  int v70; // r5
  int v71; // r7
  unsigned int v72; // r2
  int v73; // r3
  int v74; // r1
  _BYTE *v75; // r5
  char v76; // r12
  char v77; // r7
  runtime_slice v78; // [sp+18h] [bp-34h]
  runtime_slice v79; // [sp+18h] [bp-34h]
  runtime_slice v80; // [sp+18h] [bp-34h]
  runtime_slice v81; // [sp+18h] [bp-34h]
  runtime_slice v82; // [sp+18h] [bp-34h]
  runtime_slice v83; // [sp+18h] [bp-34h]
  runtime_slice v84; // [sp+18h] [bp-34h]
  runtime_slice v85; // [sp+18h] [bp-34h]
  runtime_slice v86; // [sp+18h] [bp-34h]
  runtime_slice v87; // [sp+18h] [bp-34h]
  runtime_slice v88; // [sp+18h] [bp-34h]
  uint8 ch; // [sp+2Ah] [bp-22h]
  uint8 cha; // [sp+2Ah] [bp-22h]
  char v91; // [sp+2Bh] [bp-21h]
  char v92; // [sp+2Bh] [bp-21h]
  int i; // [sp+2Ch] [bp-20h]
  char v94; // [sp+30h] [bp-1Ch]
  char v95; // [sp+34h] [bp-18h]
  char v96; // [sp+34h] [bp-18h]
  unsigned int mant_low4_0; // [sp+3Ch] [bp-10h]
  unsigned int mant_low4_0a; // [sp+3Ch] [bp-10h]
  unsigned int mant_low4_0b; // [sp+3Ch] [bp-10h]
  unsigned int mant_low4_0c; // [sp+3Ch] [bp-10h]
  unsigned int mant_low4_0d; // [sp+3Ch] [bp-10h]
  unsigned int mant_high4_0; // [sp+40h] [bp-Ch]
  unsigned int mant_high4_0a; // [sp+40h] [bp-Ch]
  unsigned int mant_high4_0b; // [sp+40h] [bp-Ch]
  unsigned int mant_high4_0c; // [sp+40h] [bp-Ch]
  unsigned int mant_high4_0d; // [sp+40h] [bp-Ch]
  int exp_0; // [sp+44h] [bp-8h]
  int exp_0a; // [sp+44h] [bp-8h]
  int exp_0b; // [sp+44h] [bp-8h]
  char exp_0c; // [sp+44h] [bp-8h]
  char exp_0d; // [sp+44h] [bp-8h]
  const char *hex; // [sp+48h] [bp-4h]
  _slice_uint8 result; // [sp+74h] [bp+28h]

  v8 = *(_DWORD *)(v7 + 8);
  if ( HIDWORD(mant) == 0 && (_DWORD)mant == 0 )
  {
    v9 = 0;
  }
  else
  {
    v9 = exp;
  }

  v10 = 28 - flt->mantbits;
  v11 = (_DWORD)mant << v10;
  v12 = flt->mantbits - 28;
  v13 = (unsigned int)mant >> v12;
  v14 = 60 - flt->mantbits;
  v15 = HIDWORD(mant) << v14;
  v16 = (_DWORD)mant << v14;
  if ( v14 >= 256 )
  {
    v15 = 0;
    v16 = 0;
  }

  v17 = (signed int)(-228 - flt->mantbits) < 0;
  if ( v10 >= 256 )
  {
    v11 = 0;
  }

  v17 = (signed int)(flt->mantbits - 284) < 0;
  if ( v12 >= 256 )
  {
    v13 = 0;
  }

  v18 = v15 | v13 | v11;
  while ( (v16 != 0 || v18 != 0) && (v18 & 0x10000000) == 0 )
  {
    v18 = (v16 >> 31) | (2 * v18);
    v16 *= 2;
    --v9;
  }

  v19 = prec;
  if ( (unsigned int)prec < 15 )
  {
    exp_0 = v9;
    v20 = v18 << (4 * prec);
    v21 = v16 << (4 * prec);
    v22 = 4 * prec - 32;
    v23 = v16 << v22;
    v24 = 32 - 4 * prec;
    v25 = v16 >> v24;
    v26 = 4 * prec - 28;
    v27 = v18 << v26;
    mant_high4_0 = 28 - 4 * prec;
    mant_low4_0 = v18 >> (28 - 4 * prec);
    v28 = 60 - 4 * prec;
    v29 = v18 >> (60 - 4 * prec);
    v30 = v16 >> (60 - 4 * prec);
    if ( (unsigned int)(4 * prec) >= 256 )
    {
      v21 = 0;
      v20 = 0;
    }

    if ( v24 >= 256 )
    {
      v25 = 0;
    }

    if ( v22 >= 256 )
    {
      v23 = 0;
    }

    v31 = (v20 | v25 | v23) & 0xFFFFFFF;
    if ( v28 >= 256 )
    {
      v30 = 0;
      v29 = 0;
    }

    if ( v26 >= 256 )
    {
      v27 = 0;
    }

    v32 = v30 | v27;
    v33 = mant_low4_0;
    if ( mant_high4_0 >= 256 )
    {
      v33 = 0;
    }

    v34 = v32 | v33;
    if ( v31 == 134217728 && (v34 & 1 | v21) != 0 || v31 > 134217728 )
    {
      v35 = __PAIR64__(v29, v34) + 1;
      v29 = (__PAIR64__(v29, v34) + 1) >> 32;
      v34 = v35;
    }

    v36 = v34 >> v26;
    if ( v26 >= 256 )
    {
      v36 = 0;
    }

    v37 = v29 << v28;
    v38 = v28 >= 256;
    if ( v28 >= 256 )
    {
      v37 = 0;
    }

    v39 = v36 | v37;
    v40 = v34 << v28;
    if ( v38 )
    {
      v40 = 0;
    }

    v41 = v34 << mant_high4_0;
    if ( mant_high4_0 >= 256 )
    {
      v41 = 0;
    }

    v42 = v41 | v39;
    if ( (v42 & 0x20000000) != 0 )
    {
      v40 = (v40 >> 1) | (v42 << 31);
      v42 >>= 1;
      v43 = exp_0 + 1;
    }
    else
    {
      v43 = exp_0;
    }

    v19 = prec;
    v44 = v43;
    v18 = v42;
    v16 = v40;
    v9 = v44;
  }

  v45 = fmt;
  v46 = fmt;
  if ( fmt == 88 )
  {
    v47 = "0123456789ABCDEF";
  }
  else
  {
    v47 = "0123456789abcdef";
  }

  mant_high4_0a = v18;
  mant_low4_0a = v16;
  hex = v47;
  exp_0a = v9;
  if ( neg )
  {
    len = dst.len + 1;
    oldCap = dst.cap;
    if ( dst.cap < (unsigned int)(dst.len + 1) )
    {
      v78 = runtime_growslice(dst.array, dst.len + 1, dst.cap, 1, (internal_abi_Type *)&RTYPE_uint8);
      len = v78.len;
      v18 = mant_high4_0a;
      v19 = prec;
      v45 = fmt;
      v46 = fmt;
      oldPtr = v78.array;
      oldCap = v78.cap;
      v16 = mant_low4_0a;
      v9 = exp_0a;
    }
    else
    {
      oldPtr = dst.array;
    }

    oldPtr[len - 1] = 45;
  }
  else
  {
    oldCap = dst.cap;
    len = dst.len;
    oldPtr = dst.array;
  }

  newLen = len + 3;
  if ( oldCap < newLen )
  {
    v79 = runtime_growslice(oldPtr, newLen, oldCap, 3, (internal_abi_Type *)&RTYPE_uint8);
    oldPtr = v79.array;
    newLen = v79.len;
    oldCap = v79.cap;
    v16 = mant_low4_0a;
    v9 = exp_0a;
    v18 = mant_high4_0a;
    v19 = prec;
    v45 = fmt;
    v46 = fmt;
  }

  oldPtr[newLen - 3] = 48;
  v52 = &oldPtr[newLen - 3];
  v52[1] = v45;
  v52[2] = ((v18 & 0x10000000) != 0) + 48;
  v53 = (v16 >> 28) | (16 * v18);
  mant_high4_0b = v53;
  v54 = 16 * v16;
  mant_low4_0b = v54;
  v55 = v19 <= 0;
  if ( v19 < 0 )
  {
    if ( v54 != 0 || v53 != 0 )
    {
      v56 = newLen + 1;
      if ( oldCap < newLen + 1 )
      {
        v80 = runtime_growslice(oldPtr, newLen + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
        oldPtr = v80.array;
        v56 = v80.len;
        oldCap = v80.cap;
        v54 = mant_low4_0b;
        v9 = exp_0a;
        v53 = mant_high4_0b;
        v45 = fmt;
        v46 = fmt;
      }

      oldPtr[v56 - 1] = 46;
      while ( v54 != 0 || v53 != 0 )
      {
        ++v56;
        v77 = v47[v53 >> 28];
        if ( oldCap < v56 )
        {
          mant_high4_0d = v53;
          mant_low4_0d = v54;
          v88 = runtime_growslice(oldPtr, v56, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
          oldPtr = v88.array;
          v56 = v88.len;
          oldCap = v88.cap;
          v54 = mant_low4_0d;
          v9 = exp_0a;
          v53 = mant_high4_0d;
          v45 = fmt;
          v46 = fmt;
          v47 = hex;
        }

        oldPtr[v56 - 1] = v77;
        v53 = (v54 >> 28) | (16 * v53);
        v54 *= 16;
      }

      newLen = v56;
      goto LABEL_xE570;
    }

    v55 = v19 <= 0;
  }

  if ( !v55 )
  {
    if ( oldCap < ++newLen )
    {
      v81 = runtime_growslice(oldPtr, newLen, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
      oldPtr = v81.array;
      newLen = v81.len;
      oldCap = v81.cap;
      v54 = mant_low4_0b;
      v9 = exp_0a;
      v53 = mant_high4_0b;
      v19 = prec;
      v45 = fmt;
      v46 = fmt;
    }

    oldPtr[newLen - 1] = 46;
    while ( v19 > 0 )
    {
      ++newLen;
      v76 = v47[v53 >> 28];
      if ( oldCap < newLen )
      {
        i = v19;
        v92 = v47[v53 >> 28];
        mant_high4_0c = v53;
        mant_low4_0c = v54;
        v87 = runtime_growslice(oldPtr, newLen, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
        oldPtr = v87.array;
        newLen = v87.len;
        oldCap = v87.cap;
        v54 = mant_low4_0c;
        v9 = exp_0a;
        v53 = mant_high4_0c;
        v19 = i;
        v45 = fmt;
        v46 = fmt;
        v47 = hex;
        v76 = v92;
      }

      oldPtr[newLen - 1] = v76;
      --v19;
      v53 = (v54 >> 28) | (16 * v53);
      v54 *= 16;
    }
  }

LABEL_xE570:
  if ( (v45 | 0x20) == v46 )
  {
    v57 = 112;
  }
  else
  {
    v57 = 80;
  }

  v58 = newLen + 1;
  if ( oldCap < newLen + 1 )
  {
    ch = v57;
    v82 = runtime_growslice(oldPtr, newLen + 1, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
    oldPtr = v82.array;
    v58 = v82.len;
    oldCap = v82.cap;
    v57 = ch;
    v9 = exp_0a;
  }

  oldPtr[v58 - 1] = v57;
  if ( v9 >= 0 )
  {
    v59 = 43;
  }
  else
  {
    v9 = -v9;
    v59 = 45;
  }

  v60 = v58 + 1;
  if ( oldCap < v60 )
  {
    exp_0b = v9;
    cha = v59;
    v83 = runtime_growslice(oldPtr, v60, oldCap, 1, (internal_abi_Type *)&RTYPE_uint8);
    oldPtr = v83.array;
    v60 = v83.len;
    oldCap = v83.cap;
    v59 = cha;
    v9 = exp_0b;
  }

  oldPtr[v60 - 1] = v59;
  if ( v9 >= 100 )
  {
    if ( v9 >= 1000 )
    {
      v61 = v60 + 4;
      v70 = (unsigned __int64)(3435973837LL * v9) >> 32;
      v71 = (unsigned __int64)(1099511628LL * v9) >> 32;
      v72 = ((int)((unsigned __int64)(1374389535LL * v9) >> 32) >> 5)
          - 10
          * ((410 * (unsigned int)(unsigned __int8)((int)((unsigned __int64)(1374389535LL * v9) >> 32) >> 5)) >> 12);
      v73 = (v70 >> 3) - 10 * (((int)((unsigned __int64)(3435973837LL * (v70 >> 3)) >> 32) >> 3) - (v70 >> 31));
      v74 = v9 - 10 * (v70 >> 3);
      if ( oldCap < v61 )
      {
        exp_0d = v74;
        v91 = v72;
        v86 = runtime_growslice(oldPtr, v61, oldCap, 4, (internal_abi_Type *)&RTYPE_uint8);
        oldPtr = v86.array;
        v61 = v86.len;
        oldCap = v86.cap;
        LOBYTE(v74) = exp_0d;
        LOBYTE(v72) = v91;
        v73 = (v70 >> 3) - 10 * (((int)((unsigned __int64)(3435973837LL * (v70 >> 3)) >> 32) >> 3) - (v70 >> 31));
      }

      v75 = &oldPtr[v61 - 4];
      *v75 = BYTE1(v71) + 48;
      v75[1] = v72 + 48;
      v75[2] = v73 + 48;
      v75[3] = v74 + 48;
    }
    else
    {
      v61 = v60 + 3;
      v65 = (unsigned __int64)(3435973837LL * v9) >> 32;
      v66 = 1374389535LL * v9;
      v67 = (v65 >> 3) - 10 * (((int)((unsigned __int64)(3435973837LL * (v65 >> 3)) >> 32) >> 3) - (v65 >> 31));
      v68 = v9 - 10 * (v65 >> 3);
      if ( oldCap < v61 )
      {
        v96 = v68;
        v94 = (v65 >> 3) - 10 * (((int)((unsigned __int64)(3435973837LL * (v65 >> 3)) >> 32) >> 3) - (v65 >> 31));
        v85 = runtime_growslice(oldPtr, v61, oldCap, 3, (internal_abi_Type *)&RTYPE_uint8);
        oldPtr = v85.array;
        v61 = v85.len;
        oldCap = v85.cap;
        LOBYTE(v68) = v96;
        LOBYTE(v67) = v94;
      }

      v69 = &oldPtr[v61 - 3];
      *v69 = (SHIDWORD(v66) >> 5) + 48;
      v69[1] = v67 + 48;
      v69[2] = v68 + 48;
    }
  }
  else
  {
    v61 = v60 + 2;
    v62 = ((int)((unsigned __int64)(3435973837LL * v9) >> 32) >> 3) - (v9 >> 31);
    v63 = v9 - 10 * v62;
    if ( oldCap < v61 )
    {
      exp_0c = v62;
      v95 = v63;
      v84 = runtime_growslice(oldPtr, v61, oldCap, 2, (internal_abi_Type *)&RTYPE_uint8);
      oldPtr = v84.array;
      v61 = v84.len;
      oldCap = v84.cap;
      v63 = v95;
      LOBYTE(v62) = exp_0c;
    }

    v64 = &oldPtr[v61 - 2];
    *v64 = v62 + 48;
    v64[1] = v63 + 48;
  }

  result.array = oldPtr;
  result.len = v61;
  result.cap = oldCap;
  return result;
}
