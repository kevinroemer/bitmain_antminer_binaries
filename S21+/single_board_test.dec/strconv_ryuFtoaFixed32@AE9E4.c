// strconv.ryuFtoaFixed32
void __gostk strconv_ryuFtoaFixed32(strconv_decimalSlice *d, uint32 mant, int exp, int prec)
{
  int v4; // r10
  int v5; // r1
  uint32 v6; // r1
  unsigned int v7; // r2
  unsigned int v8; // r3
  unsigned int v9; // r2
  int v10; // r3
  int v11; // r2
  bool v12; // r5
  int resE; // r0
  _BOOL4 v14; // r3
  unsigned int v15; // r2
  int v16; // r4
  unsigned int v17; // r5
  int v18; // r2
  int v19; // r7
  uint32 v20; // r8
  uint32 v21; // r4
  unsigned int v22; // r0
  unsigned int v23; // r2
  bool v24; // r0
  uint32 v25; // r5
  unsigned __int64 v26; // r0
  interface__0 m; // [sp+4h] [bp-28h]
  interface__0 ma; // [sp+4h] [bp-28h]
  interface__0 mb; // [sp+4h] [bp-28h]
  retval_B0914 trunc; // [sp+10h] [bp-1Ch]
  bool exact; // [sp+1Fh] [bp-Dh]
  uint32 mant_0; // [sp+20h] [bp-Ch]
  int v33; // [sp+28h] [bp-4h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( prec < 0 )
  {
LABEL_xCD8:
    mb._type = (internal_abi_Type *)&RTYPE_string;
    mb.data = &sRyuftoafixed32_0;
    runtime_gopanic(mb);
  }

  if ( prec > 9 )
  {
LABEL_xCC4:
    ma._type = (internal_abi_Type *)&RTYPE_string;
    ma.data = &sRyuftoafixed32;
    runtime_gopanic(ma);
    goto LABEL_xCD8;
  }

  v6 = mant;
  if ( !mant )
  {
    d->nd = 0;
    d->dp = 0;
    return;
  }

  v7 = __clz(mant);
  v8 = 32 - v7;
  if ( (int)(32 - v7) >= 25 )
  {
    v10 = exp;
  }
  else
  {
    v9 = v7 - 7;
    v6 = mant << v9;
    v10 = v8 + exp - 25;
    if ( v9 >= 256 )
    {
      v6 = 0;
    }
  }

  v11 = prec - ((78913 * v10 + 1893912) >> 18);
  v33 = v11;
  v12 = v11 - 1 <= 27 && v11 - 1 >= 0;
  exact = v12;
  mant_0 = v6;
  trunc = strconv_mult64bitPow10(v6, v10, v11 - 1);
  resE = trunc.resE;
  if ( trunc.resE >= 0 )
  {
    m._type = (internal_abi_Type *)&RTYPE_string;
    m.data = &sNotEnoughSigni;
    runtime_gopanic(m);
    goto LABEL_xCC4;
  }

  v14 = trunc.exact;
  if ( (unsigned int)(v33 + 9) >= 10 )
  {
    v18 = v12;
  }
  else
  {
    v15 = mant_0;
    if ( mant_0 )
    {
      v16 = 1 - v33;
      v17 = 0;
      while ( v16 > 0 )
      {
        v26 = __PAIR64__(v17 / 5 + 1, v15 / 5) + 858993459LL * (v17 % 5) + (v15 % 5 + v17 % 5) / 5;
        if ( v17 != (5 * v26) >> 32 || 5 * (_DWORD)v26 != v15 )
        {
          resE = trunc.resE;
          v18 = exact;
          goto LABEL_xAF8;
        }

        --v16;
        v17 = (__PAIR64__(v17 / 5 + 1, v15 / 5) + 858993459LL * (v17 % 5) + (v15 % 5 + v17 % 5) / 5) >> 32;
        v15 = v26;
        resE = trunc.resE;
      }
    }

    v18 = 1;
    v14 = 1;
  }

LABEL_xAF8:
  v19 = 1 << -(char)resE;
  v20 = trunc.resM >> -(char)resE;
  if ( (unsigned int)-resE >= 256 )
  {
    v19 = 0;
    v20 = 0;
  }

  v21 = (v19 - 1) & trunc.resM;
  if ( !v18 )
  {
    v25 = v21 >> (-1 - resE);
    if ( (unsigned int)(-1 - resE) >= 256 )
    {
      v25 = 0;
    }

    v24 = v25 == 1;
    goto LABEL_xBA4;
  }

  v22 = -1 - resE;
  v23 = 1 << v22;
  if ( v22 >= 256 )
  {
    v23 = 0;
  }

  if ( v23 < v21 )
  {
    goto LABEL_xB74;
  }

  if ( v23 != v21 )
  {
LABEL_xB7C:
    v24 = 0;
    goto LABEL_xBA4;
  }

  if ( !v14 )
  {
LABEL_xB74:
    v24 = 1;
    goto LABEL_xBA4;
  }

  if ( v23 != v21 )
  {
    goto LABEL_xB7C;
  }

  v24 = (v20 & 1) != 0;

LABEL_xBA4:
  if ( v21 )
  {
    LOBYTE(v14) = 0;
  }

  strconv_formatDecimal(d, v20, !v14, v24, prec);
  d->dp = d->dp - v33 + 1;
}
