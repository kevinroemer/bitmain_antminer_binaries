// strconv.ryuFtoaFixed64
void __gostk strconv_ryuFtoaFixed64(strconv_decimalSlice *d, uint64 mant_low4, int exp, int prec)
{
  int v4; // r10
  int v5; // r1
  int v6; // r1
  unsigned int v7; // r3
  unsigned int v8; // r2
  unsigned int v9; // r4
  unsigned int v10; // r5
  unsigned int v11; // r6
  unsigned int v12; // r7
  int v13; // r8
  unsigned int v14; // r2
  int v15; // r1
  int v16; // r4
  int v17; // r1
  int v18; // r2
  bool v19; // r6
  int resE; // r0
  bool v21; // r3
  unsigned __int64 v22; // kr08_8
  int i; // r4
  char v24; // r2
  unsigned int v25; // r6
  int v26; // r8
  unsigned int v27; // r9
  int v28; // r12
  unsigned int v29; // lr
  unsigned int v30; // r1
  int v31; // r3
  int v32; // r7
  int v33; // r0
  int v34; // r2
  int v35; // r0
  unsigned int v36; // r4
  int v37; // r0
  unsigned int v38; // r1
  int v39; // r8
  unsigned int v40; // r12
  unsigned int v41; // r7
  bool v42; // r5
  bool v43; // r3
  unsigned int v44; // r8
  unsigned int v45; // r12
  unsigned int v46; // lr
  unsigned int v47; // r3
  unsigned __int64 v48; // r0
  uint64 m; // [sp+4h] [bp-34h]
  uint64 ma; // [sp+4h] [bp-34h]
  uint64 m_4; // [sp+8h] [bp-30h]
  retval_B0A3C v52; // [sp+14h] [bp-24h]
  bool exact; // [sp+26h] [bp-12h]
  bool d0; // [sp+27h] [bp-11h]
  unsigned __int64 mant_low4_0; // [sp+28h] [bp-10h]
  int v56; // [sp+34h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( prec > 18 )
  {
LABEL_xF1C4:
    LODWORD(ma) = &RTYPE_string;
    HIDWORD(ma) = "jM1";
    runtime_gopanic((interface__0)ma);
  }

  v6 = HIDWORD(mant_low4);
  v7 = mant_low4;
  if ( HIDWORD(mant_low4) == 0 && (_DWORD)mant_low4 == 0 )
  {
    d->nd = 0;
    d->dp = 0;
    return;
  }

  v8 = __clz(HIDWORD(mant_low4))
     + __clz(mant_low4 | ((signed int)((HIDWORD(mant_low4) >> 1) - HIDWORD(mant_low4)) >> 31));
  v9 = 64 - v8;
  if ( (int)(64 - v8) >= 55 )
  {
    v16 = exp;
  }
  else
  {
    v10 = 41 - v8;
    v11 = (unsigned int)mant_low4 >> (41 - v8);
    v12 = v8 - 41;
    v13 = (_DWORD)mant_low4 << (v8 - 41);
    v14 = v8 - 9;
    v15 = HIDWORD(mant_low4) << v14;
    v7 = (_DWORD)mant_low4 << v14;
    v16 = v9 + exp - 55;
    if ( v14 >= 256 )
    {
      v15 = 0;
      v7 = 0;
    }

    if ( v10 >= 256 )
    {
      v11 = 0;
    }

    v17 = v15 | v11;
    if ( v12 >= 256 )
    {
      v13 = 0;
    }

    v6 = v17 | v13;
  }

  v18 = prec - ((int)&byte_4105B6[78913 * v16] >> 18);
  v56 = v18;
  v19 = v18 - 1 <= 55 && v18 - 1 >= 0;
  mant_low4_0 = __PAIR64__(v6, v7);
  v52 = strconv_mult128bitPow10(__PAIR64__(v6, v7), v16, v18 - 1);
  resE = v52.resE;
  if ( v52.resE >= 0 )
  {
    LODWORD(m) = &RTYPE_string;
    HIDWORD(m) = &sNotEnoughSigni_0;
    runtime_gopanic((interface__0)m);
    goto LABEL_xF1C4;
  }

  v21 = v52.exact;
  if ( (unsigned int)(v56 + 21) >= 22 )
  {
    v24 = v19;
  }
  else
  {
    v22 = mant_low4_0;
    if ( HIDWORD(mant_low4_0) != 0 || (_DWORD)mant_low4_0 != 0 )
    {
      for ( i = 1 - v56; i > 0; --i )
      {
        v48 = __PAIR64__(HIDWORD(v22) / 5 + 1, (unsigned int)v22 / 5)
            + 858993459LL * (HIDWORD(v22) % 5)
            + ((unsigned int)v22 % 5 + HIDWORD(v22) % 5) / 5;
        if ( HIDWORD(v22) != (5 * v48) >> 32 || 5 * (_DWORD)v48 != (_DWORD)v22 )
        {
          resE = v52.resE;
          v24 = v19;
          goto LABEL_xEE9C;
        }

        v22 = __PAIR64__(HIDWORD(v22) / 5 + 1, (unsigned int)v22 / 5)
            + 858993459LL * (HIDWORD(v22) % 5)
            + ((unsigned int)v22 % 5 + HIDWORD(v22) % 5) / 5;
        resE = v52.resE;
      }
    }

    v24 = 1;
    v21 = 1;
  }

LABEL_xEE9C:
  exact = v24;
  d0 = v21;
  v25 = -resE;
  v26 = 1 << -(char)resE;
  v27 = -32 - resE;
  v28 = 1 << (-32 - resE);
  v29 = resE + 32;
  v30 = 1u >> (resE + 32);
  v31 = HIDWORD(v52.resM) >> (-32 - resE);
  v32 = HIDWORD(v52.resM) << (resE + 32);
  v33 = LODWORD(v52.resM) >> -(char)resE;
  v34 = HIDWORD(v52.resM) >> v25;
  if ( v29 >= 256 )
  {
    v30 = 0;
    v32 = 0;
  }

  if ( v25 >= 256 )
  {
    v26 = 0;
    v33 = 0;
  }

  v35 = v32 | v33;
  v36 = (v26 - 1) & v52.resM;
  if ( v27 >= 256 )
  {
    v28 = 0;
    v31 = 0;
  }

  v37 = v31 | v35;
  v38 = ((__PAIR64__(v28 | v30, v26) - 1) >> 32) & HIDWORD(v52.resM);
  if ( !exact )
  {
    v44 = v38 >> (-33 - LOBYTE(v52.resE));
    v45 = v38 << (LOBYTE(v52.resE) + 33);
    v46 = v36 >> (-1 - LOBYTE(v52.resE));
    v47 = v38 >> (-1 - LOBYTE(v52.resE));
    if ( (unsigned int)(-1 - v52.resE) >= 256 )
    {
      v47 = 0;
      v46 = 0;
    }

    if ( (unsigned int)(-33 - v52.resE) >= 256 )
    {
      v44 = 0;
    }

    if ( (unsigned int)(v52.resE + 33) >= 256 )
    {
      v45 = 0;
    }

    v43 = (v44 | v45 | v46) == 1 && v47 == 0;
    v42 = d0;
    goto LABEL_xF088;
  }

  v39 = 1 << (-33 - LOBYTE(v52.resE));
  v40 = 1u >> (LOBYTE(v52.resE) + 33);
  v41 = 1 << (-1 - LOBYTE(v52.resE));
  if ( (unsigned int)(-1 - v52.resE) >= 256 )
  {
    v41 = 0;
  }

  if ( (unsigned int)(v52.resE + 33) >= 256 )
  {
    v40 = 0;
  }

  if ( (unsigned int)(-33 - v52.resE) >= 256 )
  {
    v39 = 0;
  }

  if ( v41 < v36 && (v39 | v40) == v38 || (v39 | v40) < v38 )
  {
    v42 = d0;

LABEL_xEFFC:
    v43 = 1;
    goto LABEL_xF088;
  }

  if ( (v39 | v40) != v38 || v41 != v36 )
  {
    v42 = d0;
    v43 = 0;
    goto LABEL_xF088;
  }

  v42 = d0;
  if ( !d0 )
  {
    goto LABEL_xEFFC;
  }

  v43 = (v37 & 1) != 0;

LABEL_xF088:
  if ( v38 != 0 || v36 != 0 )
  {
    v42 = 0;
  }

  LODWORD(m_4) = v37;
  if ( v25 >= 256 )
  {
    v34 = 0;
  }

  HIDWORD(m_4) = v34;
  strconv_formatDecimal(d, m_4, !v42, v43, prec);
  d->dp = d->dp - v56 + 1;
}
