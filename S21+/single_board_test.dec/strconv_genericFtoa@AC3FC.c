// strconv.genericFtoa
_slice_uint8 __gostk strconv_genericFtoa(_slice_uint8 dst, float64 val, uint8 fmt, int prec, int bitSize)
{
  int v5; // r10
  int v6; // r1
  unsigned int v7; // s0
  float64 v8; // r4
  strconv_floatInfo *v9; // r0
  unsigned int v10; // r9
  int v11; // r12
  unsigned int v12; // lr
  int v13; // r1
  unsigned int v14; // r2
  int v15; // r3
  unsigned int v16; // r6
  int v17; // r5
  int v18; // r4
  _BOOL4 v19; // r3
  int v20; // r8
  int v21; // r4
  int v22; // r6
  int v23; // r6
  unsigned int v24; // r7
  int v25; // r9
  int v26; // r5
  unsigned int v27; // r8
  uint32 v28; // r7
  int v29; // r0
  const char *v30; // r1
  int len; // r3
  signed __int32 cap; // r4
  uint8 *array; // r5
  strconv_floatInfo *v34; // r4
  uint8 v35; // r9
  int v36; // r5
  char v37; // r0
  bool v38; // r3
  int v39; // r6
  bool v40; // zf
  int v41; // r12
  int v42; // r1
  int v43; // r1
  int v44; // r2
  char *v45; // r1
  int v46; // r0
  bool v47; // zf
  bool v48; // nf
  bool v49; // vf
  bool v50; // nf
  char *v51; // r1
  int nd; // r0
  interface__0 oldPtr; // [sp+4h] [bp-D8h]
  bool num; // [sp+10h] [bp-CCh]
  bool num_1; // [sp+11h] [bp-CBh]
  strconv_decimalSlice et; // [sp+14h] [bp-C8h]
  runtime_slice mant; // [sp+18h] [bp-C4h]
  bool neg; // [sp+3Fh] [bp-9Dh]
  _BYTE v59[23]; // [sp+40h] [bp-9Ch] BYREF
  char v60; // [sp+57h] [bp-85h] BYREF
  _BYTE v61[31]; // [sp+58h] [bp-84h] BYREF
  char v62; // [sp+77h] [bp-65h] BYREF
  int v63; // [sp+78h] [bp-64h]
  uint64 v64; // [sp+7Ch] [bp-60h]
  float64 v65; // [sp+84h] [bp-58h]
  unsigned int v66; // [sp+8Ch] [bp-50h]
  int exp; // [sp+90h] [bp-4Ch]
  int digits_0; // [sp+94h] [bp-48h]
  float64 v69; // [sp+98h] [bp-44h]
  signed __int32 v70; // [sp+A0h] [bp-3Ch]
  int v71; // [sp+A4h] [bp-38h]
  int v72; // [sp+A8h] [bp-34h]
  int prec_0; // [sp+ACh] [bp-30h]
  unsigned int v74; // [sp+B0h] [bp-2Ch]
  unsigned int mantbits; // [sp+B4h] [bp-28h]
  unsigned int expbits; // [sp+B8h] [bp-24h]
  const char *v77; // [sp+BCh] [bp-20h]
  strconv_floatInfo *flt; // [sp+C0h] [bp-1Ch]
  strconv_decimalSlice digs; // [sp+C4h] [bp-18h] BYREF
  _slice_uint8 result; // [sp+100h] [bp+24h]

  v6 = *(_DWORD *)(v5 + 8);
  if ( bitSize == 32 )
  {
    *(float *)&v7 = val;
    v66 = v7;
    *(_QWORD *)&v8 = v7;
    v9 = &strconv_float32info;
  }
  else
  {
    if ( bitSize != 64 )
    {
      oldPtr._type = (internal_abi_Type *)&RTYPE_string;
      oldPtr.data = &sStrconvIllegal_0;
      runtime_gopanic(oldPtr);
    }

    v65 = val;
    v8 = val;
    v9 = &strconv_float64info;
  }

  flt = v9;
  v69 = v8;
  expbits = v9->expbits;
  mantbits = v9->mantbits;
  v10 = LODWORD(v8) >> (expbits + mantbits);
  v11 = HIDWORD(v8) >> (expbits + mantbits);
  v12 = expbits + mantbits - 32;
  v13 = HIDWORD(v8) >> v12;
  v14 = 32 - (expbits + mantbits);
  v15 = HIDWORD(v8) << v14;
  v74 = LODWORD(v8) >> mantbits;
  prec_0 = 1 << expbits;
  v72 = 1 << mantbits;
  v71 = HIDWORD(v8) << (32 - mantbits);
  v16 = 1u >> (32 - mantbits);
  v17 = HIDWORD(v8) >> (mantbits - 32);
  v18 = 1 << (mantbits - 32);
  if ( expbits + mantbits >= 256 )
  {
    v10 = 0;
    v11 = 0;
  }

  if ( v12 >= 256 )
  {
    v13 = 0;
  }

  if ( v14 >= 256 )
  {
    v15 = 0;
  }

  v19 = (v10 | v15 | v13) != 0 || v11 != 0;
  v20 = v71;
  if ( 32 - mantbits >= 256 )
  {
    v20 = 0;
    v16 = 0;
  }

  if ( mantbits - 32 >= 256 )
  {
    v17 = 0;
    v18 = 0;
  }

  v21 = v16 | v18;
  v22 = prec_0;
  if ( expbits >= 256 )
  {
    v22 = 0;
  }

  v23 = v22 - 1;
  v24 = v74;
  if ( mantbits >= 256 )
  {
    v24 = 0;
  }

  v25 = v72;
  if ( mantbits >= 256 )
  {
    v25 = 0;
  }

  v26 = (v20 | v24 | v17) & v23;
  v27 = ((__PAIR64__(v21, v25) - 1) >> 32) & HIDWORD(v69);
  v28 = (v25 - 1) & LODWORD(v69);
  if ( v26 != v23 )
  {
    if ( v26 )
    {
      v28 |= v25;
      v27 |= v21;
    }
    else
    {
      v26 = 1;
    }

    v34 = flt;
    v35 = fmt;
    v36 = flt->bias + v26;
    if ( fmt == 98 )
    {
      return strconv_fmtB(dst, v19, __PAIR64__(v27, v28), v36, flt);
    }

    if ( fmt == 120 || fmt == 88 )
    {
      return strconv_fmtX(dst, prec, fmt, v19, __PAIR64__(v27, v28), v36, flt);
    }

    if ( !strconv_optimize )
    {
      return strconv_bigFtoa(dst, prec, fmt, v19, __PAIR64__(v27, v28), v36, flt);
    }

    neg = v19;
    v74 = fmt;
    v37 = ((int (__fastcall *)(_DWORD, strconv_decimalSlice *))loc_8ECBC)(0, &digs);
    v39 = prec;
    if ( prec >= 0 )
    {
      if ( v74 == 102 )
      {
        v44 = prec;
        v46 = 0;

LABEL_xC8CC:
        if ( !v46 )
        {
          return strconv_bigFtoa(dst, v39, v35, v38, __PAIR64__(v27, v28), v36, v34);
        }

        v50 = v44 < 0;
        goto LABEL_xCA48;
      }

      if ( v74 > 71 )
      {
        if ( v74 != 101 )
        {
          if ( v74 == 103 )
          {
            v40 = prec == 0;
            goto LABEL_xC78C;
          }

          goto LABEL_xC7AC;
        }
      }

      else if ( v74 != 69 )
      {
        if ( v74 == 71 )
        {
          v40 = prec == 0;

LABEL_xC78C:
          if ( v40 )
          {
            v43 = 1;
          }
          else
          {
            v43 = prec;
          }

          v41 = v43;
          v39 = v43;
          v42 = prec;
          goto LABEL_xC7B4;
        }

LABEL_xC7AC:
        v42 = prec;
        v41 = 1;

LABEL_xC7B4:
        exp = v36;
        v64 = __PAIR64__(v27, v28);
        prec_0 = v39;
        v44 = v42;
        v45 = v59;
        do
        {
          *v45++ = v37;
        }
        while ( (int)v45 <= (int)&v60 );

        if ( bitSize == 32 && v41 <= 9 )
        {
          digs.d.array = v59;
          digs.d.len = 24;
          digs.d.cap = 24;
          strconv_ryuFtoaFixed32(&digs, v28, v36 - v34->mantbits, v41);
          v44 = prec;
          v38 = neg;
          v34 = flt;
          v36 = exp;
          v39 = prec_0;
          v27 = HIDWORD(v64);
          v28 = v64;
          v35 = fmt;
          v46 = 1;
        }
        else
        {
          v49 = __OFSUB__(v41, 18);
          v47 = v41 == 18;
          v48 = v41 - 18 < 0;
          if ( v41 <= 18 )
          {
            digits_0 = v41;
            digs.d.array = v59;
            digs.d.len = 24;
            digs.d.cap = 24;
            strconv_ryuFtoaFixed64(&digs, __PAIR64__(v27, v28), v36 - v34->mantbits, v41);
            v49 = __OFSUB__(digits_0, 18);
            v47 = digits_0 == 18;
            v48 = digits_0 - 18 < 0;
            v44 = prec;
            v38 = neg;
            v34 = flt;
            v36 = exp;
            v39 = prec_0;
            v27 = HIDWORD(v64);
            v28 = v64;
            v35 = fmt;
          }

          v46 = v48 ^ v49 | v47;
        }

        goto LABEL_xC8CC;
      }

      v41 = prec + 1;
      v42 = prec;
      goto LABEL_xC7B4;
    }

    v51 = v61;
    do
    {
      *v51++ = v37;
    }
    while ( (int)v51 <= (int)&v62 );

    digs.d.array = v61;
    digs.d.len = 32;
    digs.d.cap = 32;
    strconv_ryuFtoaShortest(&digs, __PAIR64__(v27, v28), v36 - v34->mantbits, v34);
    if ( v74 > 71 )
    {
      if ( v74 != 101 )
      {
        if ( v74 == 102 )
        {
          nd = digs.nd - digs.dp;
          v50 = prec < 0;
          if ( digs.nd - digs.dp < 0 )
          {
            nd = 0;
          }

          goto LABEL_xCA3C;
        }

        if ( v74 != 103 )
        {
          nd = prec;
          v50 = prec < 0;
          goto LABEL_xCA3C;
        }

        v50 = prec < 0;
        goto LABEL_xCA2C;
      }
    }

    else if ( v74 != 69 )
    {
      if ( v74 != 71 )
      {
        nd = prec;
        v50 = prec < 0;

LABEL_xCA3C:
        v38 = neg;
        v35 = fmt;
        v39 = nd;

LABEL_xCA48:
        num = v50;
        num_1 = v38;
        ((void (*)(void))loc_8F0AC)();
        return strconv_formatDigits(dst, num, num_1, et, v39, v35);
      }

      v50 = prec < 0;

LABEL_xCA2C:
      nd = digs.nd;
      goto LABEL_xCA3C;
    }

    nd = digs.nd - 1;
    v50 = prec < 0;
    if ( digs.nd - 1 < 0 )
    {
      nd = 0;
    }

    goto LABEL_xCA3C;
  }

  if ( v27 != 0 || v28 != 0 )
  {
    v29 = 3;
    v30 = "NaN";
  }
  else
  {
    v29 = 4;
    if ( v19 )
    {
      v30 = "-Inf";
    }
    else
    {
      v30 = "+Inf";
    }
  }

  len = v29 + dst.len;
  cap = dst.cap;
  if ( dst.cap < (unsigned int)(v29 + dst.len) )
  {
    v63 = v29;
    v77 = v30;
    mant = runtime_growslice(dst.array, v29 + dst.len, dst.cap, v29, (internal_abi_Type *)&RTYPE_uint8);
    len = mant.len;
    array = (uint8 *)mant.array;
    cap = mant.cap;
  }
  else
  {
    array = dst.array;
  }

  v70 = len;
  runtime_memmove();
  result.array = array;
  result.len = v70;
  result.cap = cap;
  return result;
}
