// fmt.(*fmt).fmtInteger
void __gostk fmt__ptr_fmt_fmtInteger(fmt_fmt *f, uint64 u, int base, bool isSigned, int32 verb, string digits)
{
  int v6; // r10
  int v7; // r1
  unsigned int v8; // r2
  _BOOL4 v9; // r3
  unsigned int v10; // r5
  fmt_fmt *v11; // r6
  _BYTE *intbuf; // r8
  int cap; // r7
  unsigned int v14; // r0
  signed __int32 wid; // r7
  unsigned int v16; // r1
  unsigned int v17; // r1
  unsigned int v18; // r1
  unsigned __int32 v19; // r1
  uint8 *str; // r12
  unsigned int v21; // r4
  unsigned int v22; // r0
  bool v23; // zf
  bool v24; // r2
  unsigned int v25; // r2
  unsigned int v26; // r3
  unsigned int v27; // lr
  unsigned int v28; // r2
  int v29; // r6
  int v30; // r7
  unsigned int v31; // kr00_4
  interface__0 et; // [sp+4h] [bp-24h]
  _slice_uint8 len; // [sp+8h] [bp-20h]
  bool oldZero; // [sp+15h] [bp-13h]
  bool zero; // [sp+16h] [bp-12h]
  bool negative; // [sp+17h] [bp-11h]
  int prec; // [sp+1Ch] [bp-Ch]
  unsigned int u_high4_0; // [sp+24h] [bp-4h]

  v7 = *(_DWORD *)(v6 + 8);
  v8 = HIDWORD(u);
  v9 = isSigned && (u & -9223372036854775808LL) != 0LL;
  if ( v9 )
  {
    v10 = -(int)u;
    v8 = (unsigned __int64)-(__int64)u >> 32;
  }
  else
  {
    v10 = u;
  }

  negative = v9;
  v11 = f;
  intbuf = f->intbuf;
  if ( f->fmtFlags.widPresent || f->fmtFlags.precPresent )
  {
    cap = f->wid + f->prec + 3;
    if ( cap > 68 )
    {
      u_high4_0 = v8;
      intbuf = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, cap, cap);
      v8 = u_high4_0;
      v9 = negative;
      v11 = f;
      v14 = cap;
    }
    else
    {
      v14 = 68;
    }
  }
  else
  {
    v14 = 68;
  }

  if ( v11->fmtFlags.precPresent )
  {
    wid = v11->prec;
    if ( !wid && v8 == 0 && v10 == 0 )
    {
      zero = v11->fmtFlags.zero;
      v11->fmtFlags.zero = 0;
      fmt__ptr_fmt_writePadding(v11, v11->wid);
      f->fmtFlags.zero = zero;
      return;
    }
  }

  else if ( v11->fmtFlags.zero && !v11->fmtFlags.minus && v11->fmtFlags.widPresent )
  {
    wid = v11->wid;
    if ( v9 || v11->fmtFlags.plus || v11->fmtFlags.space )
    {
      --wid;
    }
  }
  else
  {
    wid = 0;
  }

  if ( base > 8 )
  {
    if ( base == 10 )
    {
      prec = wid;
      v18 = v14;
      goto LABEL_xD26C;
    }

    if ( base == 16 )
    {
      v19 = digits.len;
      str = digits.str;
      v21 = v14;
      while ( v10 >= 16 && v8 == 0 || v8 != 0 )
      {
        if ( digits.len <= (v10 & 0xF) )
        {
          runtime_panicIndexU();
        }

        if ( v21 <= --v14 )
        {
          runtime_panicIndex();
        }

        intbuf[v14] = digits.str[v10 & 0xF];
        v10 = (v10 >> 4) | (v8 << 28);
        v8 >>= 4;
      }

      goto LABEL_xCF88;
    }

    goto LABEL_xD22C;
  }

  if ( base != 2 )
  {
    if ( base == 8 )
    {
      v17 = v14;
      while ( v10 >= 8 && v8 == 0 || v8 != 0 )
      {
        if ( v17 <= --v14 )
        {
          runtime_panicIndex();
        }

        intbuf[v14] = (v10 & 7) + 48;
        v10 = (v10 >> 3) | (v8 << 29);
        v8 >>= 3;
      }

      v21 = v17;
      str = digits.str;
      v19 = digits.len;
      goto LABEL_xCF88;
    }

LABEL_xD22C:
    et._type = (internal_abi_Type *)&RTYPE_string;
    et.data = &sFmtUnknownBase;
    runtime_gopanic(et);
    while ( 1 )
    {
      intbuf[v14] = v10;
      v8 = (__PAIR64__((unsigned int)v11, v26) + (v25 >> 3)) >> 32;
      v11 = f;
      v10 = wid;
      wid = prec;

LABEL_xD26C:
      if ( (v10 < 10 || v8 != 0) && v8 == 0 )
      {
        break;
      }

      --v14;
      v27 = v8 / 10;
      v28 = v8 % 10;
      v29 = (429496729 * (unsigned __int64)v28) >> 32;
      v30 = 429496729 * v28;
      v31 = v10 % 10 + 6 * v28;
      v25 = (3435973837u * (unsigned __int64)v31) >> 32;
      v26 = v10 / 10 + v30;
      v11 = (fmt_fmt *)(v29 + __CFADD__(v10 / 10, v30) + v27 + 1);
      wid = v26 + v31 / 10;
      LOBYTE(v10) = v10 - 10 * wid + 48;
      if ( v18 <= v14 )
      {
        runtime_panicIndex();
      }
    }

    v21 = v18;
    str = digits.str;
    v19 = digits.len;
    goto LABEL_xCF88;
  }

  v16 = v14;
  while ( v10 >= 2 && v8 == 0 || v8 != 0 )
  {
    if ( v16 <= --v14 )
    {
      runtime_panicIndex();
    }

    intbuf[v14] = (v10 & 1) + 48;
    v10 = (v10 >> 1) | (v8 << 31);
    v8 >>= 1;
  }

  v21 = v16;
  str = digits.str;
  v19 = digits.len;

LABEL_xCF88:
  if ( v8 )
  {
    runtime_panicExtendIndexU();
  }

  if ( v19 <= v10 )
  {
    runtime_panicIndexU();
  }

  v22 = v14 - 1;
  if ( v21 <= v22 )
  {
    runtime_panicIndex();
  }

  intbuf[v22] = str[v10];
  while ( (int)v22 > 0 && wid > (int)(v21 - v22) )
  {
    intbuf[--v22] = 48;
  }

  if ( v11->fmtFlags.sharp )
  {
    switch ( base )
    {
      case 2:
        if ( v21 <= v22 - 1 )
        {
          runtime_panicIndex();
        }

        intbuf[v22 - 1] = 98;
        v22 -= 2;
        if ( v21 <= v22 )
        {
          runtime_panicIndex();
        }

        intbuf[v22] = 48;
        break;

      case 8:
        if ( v22 >= v21 )
        {
          runtime_panicIndex();
        }

        if ( intbuf[v22] != 48 )
        {
          if ( v21 <= --v22 )
          {
            runtime_panicIndex();
          }

          intbuf[v22] = 48;
        }

        break;

      case 16:
        if ( v19 <= 16 )
        {
          runtime_panicIndex();
        }

        if ( v21 <= v22 - 1 )
        {
          runtime_panicIndex();
        }

        intbuf[v22 - 1] = str[16];
        v22 -= 2;
        if ( v21 <= v22 )
        {
          runtime_panicIndex();
        }

        intbuf[v22] = 48;
        break;
    }
  }

  if ( verb == 79 )
  {
    if ( v21 <= v22 - 1 )
    {
      runtime_panicIndex();
    }

    intbuf[v22 - 1] = 111;
    v22 -= 2;
    if ( v21 <= v22 )
    {
      runtime_panicIndex();
    }

    intbuf[v22] = 48;
    v23 = !negative;
  }
  else
  {
    v23 = !negative;
  }

  if ( v23 )
  {
    if ( v11->fmtFlags.plus )
    {
      if ( v21 <= --v22 )
      {
        runtime_panicIndex();
      }

      intbuf[v22] = 43;
    }

    else if ( v11->fmtFlags.space )
    {
      if ( v21 <= --v22 )
      {
        runtime_panicIndex();
      }

      intbuf[v22] = 32;
    }
  }
  else
  {
    if ( v21 <= --v22 )
    {
      runtime_panicIndex();
    }

    intbuf[v22] = 45;
  }

  v24 = v11->fmtFlags.zero;
  v11->fmtFlags.zero = 0;
  if ( v22 > v21 )
  {
    runtime_panicSliceB();
  }

  oldZero = v24;
  len.array = &intbuf[v22 & ((int)(v22 - v21) >> 31)];
  len.len = v21 - v22;
  len.cap = v21 - v22;
  fmt__ptr_fmt_pad(v11, len);
  f->fmtFlags.zero = oldZero;
}
