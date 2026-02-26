// strconv.bigFtoa
_slice_uint8 __gostk strconv_bigFtoa(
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
  strconv_decimal *p_d; // r1
  bool v10; // zf
  int v11; // r1
  bool v12; // nf
  char v13; // vf
  int v14; // r2
  int nd; // r0
  uint8 v16; // r3
  bool v17; // [sp+10h] [bp-370h]
  strconv_decimalSlice v18; // [sp+14h] [bp-36Ch]
  int prec_0; // [sp+3Ch] [bp-344h]
  strconv_decimal d; // [sp+40h] [bp-340h] BYREF
  strconv_decimalSlice digs; // [sp+36Ch] [bp-14h] BYREF

  v8 = *(_DWORD *)(v7 + 8);
  p_d = &d;
  do
  {
    *(_DWORD *)p_d->d = 0;
    p_d = (strconv_decimal *)((char *)p_d + 4);
  }
  while ( (int)p_d <= (int)&d.neg );

  strconv__ptr_decimal_Assign(&d, mant);
  strconv__ptr_decimal_Shift(&d, exp - flt->mantbits);
  ((void (__fastcall *)(_DWORD, strconv_decimalSlice *))loc_8ECBC)(0, &digs);
  if ( prec < 0 )
  {
    strconv_roundShortest(&d, mant, exp, flt);
    ((void (__fastcall *)(_DWORD, strconv_decimalSlice *))loc_8ECBC)(0, &digs);
    digs.d.array = (uint8 *)&d;
    digs.d.len = 800;
    digs.d.cap = 800;
    nd = d.nd;
    digs.nd = d.nd;
    digs.dp = d.dp;
    if ( fmt > 71u )
    {
      if ( fmt != 101 )
      {
        if ( fmt == 102 )
        {
          nd = d.nd - d.dp;
          v13 = 0;
          v12 = prec < 0;
          if ( d.nd - d.dp < 0 )
          {
            nd = 0;
          }
        }
        else
        {
          if ( fmt != 103 )
          {
            nd = prec;
          }

          v13 = 0;
          v12 = prec < 0;
        }

        goto LABEL_xE30;
      }

      v13 = 0;
      v12 = prec < 0;
    }
    else
    {
      if ( fmt != 69 )
      {
        if ( fmt != 71 )
        {
          nd = prec;
        }

        v13 = 0;
        v12 = prec < 0;
        goto LABEL_xE30;
      }

      v13 = 0;
      v12 = prec < 0;
    }

    nd = d.nd - 1;

LABEL_xE30:
    v14 = nd;
    goto LABEL_xE38;
  }

  if ( fmt <= 71u )
  {
    if ( fmt != 69 )
    {
      if ( fmt == 71 )
      {
        v10 = prec == 0;

LABEL_xC8C:
        if ( v10 )
        {
          v11 = 1;
        }
        else
        {
          v11 = prec;
        }

        strconv__ptr_decimal_Round(&d, v11);
        goto LABEL_xCFC;
      }

      goto LABEL_xCFC;
    }

LABEL_xC4C:
    strconv__ptr_decimal_Round(&d, prec + 1);
    goto LABEL_xCFC;
  }

  switch ( fmt )
  {
    case 'e':
      goto LABEL_xC4C;

    case 'f':
      strconv__ptr_decimal_Round(&d, prec + d.dp);
      break;

    case 'g':
      v10 = prec == 0;
      goto LABEL_xC8C;
  }

LABEL_xCFC:
  ((void (*)(void))loc_8ECBC)();
  digs.d.array = (uint8 *)&d;
  digs.d.len = 800;
  digs.d.cap = 800;
  digs.nd = d.nd;
  digs.dp = d.dp;

LABEL_xE38:
  prec_0 = v14;
  v17 = v12 ^ v13;
  ((void (*)(void))loc_8F0AC)();
  return strconv_formatDigits(dst, v17, neg, v18, prec_0, v16);
}
