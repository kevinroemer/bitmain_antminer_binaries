// fmt.(*fmt).fmtUnicode
void __gostk fmt__ptr_fmt_fmtUnicode(fmt_fmt *f, uint64 u)
{
  int v2; // r10
  int v3; // r1
  fmt_fmt *v4; // r2
  _BYTE *intbuf; // r5
  signed __int32 v6; // r3
  unsigned int v7; // r0
  unsigned int v8; // r6
  int32 r; // r8
  _BOOL4 v10; // r1
  unsigned int v11; // r1
  int v12; // r1
  unsigned int v13; // r9
  unsigned int v14; // r0
  int i; // r3
  unsigned int v16; // r3
  unsigned int v17; // r0
  _slice_uint8 et; // [sp+4h] [bp-2Ch]
  bool len; // [sp+8h] [bp-28h]
  _slice_uint8 lena; // [sp+8h] [bp-28h]
  bool oldZero; // [sp+1Bh] [bp-15h]
  int width; // [sp+1Ch] [bp-14h]
  int prec; // [sp+20h] [bp-10h]
  unsigned __int32 buf_len_0; // [sp+24h] [bp-Ch]
  signed __int32 v25; // [sp+28h] [bp-8h]
  unsigned int v26; // [sp+28h] [bp-8h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = f;
  intbuf = f->intbuf;
  if ( f->fmtFlags.precPresent )
  {
    v6 = f->prec;
    if ( v6 <= 4 )
    {
      v7 = 68;
      v6 = 4;
    }

    else if ( v6 + 9 > 68 )
    {
      v25 = f->prec;
      width = v6 + 9;
      intbuf = runtime_makeslice((internal_abi_Type *)&RTYPE_uint8, v6 + 9, v6 + 9);
      v4 = f;
      v6 = v25;
      v7 = width;
    }
    else
    {
      v7 = 68;
    }
  }
  else
  {
    v7 = 68;
    v6 = 4;
  }

  buf_len_0 = v7;
  prec = v6;
  if ( v4->fmtFlags.sharp )
  {
    v8 = HIDWORD(u);
    r = u;
    if ( HIDWORD(u) == 0 && (unsigned int)u <= 1114111 )
    {
      len = strconv_IsPrint(u);
      v4 = f;
      v6 = prec;
      v8 = HIDWORD(u);
      r = u;
      v10 = len;
      v7 = buf_len_0;
    }
    else
    {
      v10 = 0;
    }
  }
  else
  {
    v8 = HIDWORD(u);
    r = u;
    v10 = 0;
  }

  if ( v10 )
  {
    if ( v7 < v7 - 1 )
    {
      runtime_panicIndex();
    }

    intbuf[v7 - 1] = 39;
    if ( r >= 0 )
    {
      if ( r > 127 )
      {
        if ( r > 2047 )
        {
          if ( (unsigned int)(r - 55296) > 2047 )
          {
            if ( r > 65535 )
            {
              if ( r > 1114111 )
              {
                v12 = -1;
              }
              else
              {
                v12 = 4;
              }
            }
            else
            {
              v12 = 3;
            }
          }
          else
          {
            v12 = -1;
          }
        }
        else
        {
          v12 = 2;
        }
      }
      else
      {
        v12 = 1;
      }
    }
    else
    {
      v12 = -1;
    }

    v13 = v7 - v12 - 1;
    if ( v7 < v13 )
    {
      runtime_panicSliceB();
    }

    v26 = v7 - v12;
    et.array = &intbuf[v13 & ((-1 - v12) >> 31)];
    et.len = v12 + 1;
    et.cap = v12 + 1;
    unicode_utf8_EncodeRune(et, r);
    if ( buf_len_0 <= v26 - 2 )
    {
      runtime_panicIndex();
    }

    intbuf[v26 - 2] = 39;
    v7 = v26 - 3;
    if ( buf_len_0 <= v26 - 3 )
    {
      runtime_panicIndex();
    }

    intbuf[v7] = 32;
    v11 = buf_len_0;
    v4 = f;
    v6 = prec;
    v8 = HIDWORD(u);
    r = u;
  }
  else
  {
    v11 = v7;
  }

  while ( v8 != 0 || v8 == 0 && (unsigned int)r >= 16 )
  {
    if ( v11 <= --v7 )
    {
      runtime_panicIndex();
    }

    intbuf[v7] = a0123456789abcd_2[r & 0xF];
    --v6;
    r = ((unsigned int)r >> 4) | (v8 << 28);
    v8 >>= 4;
  }

  if ( v8 )
  {
    runtime_panicExtendIndexU();
  }

  if ( (unsigned int)r >= 17 )
  {
    runtime_panicIndexU();
  }

  v14 = v7 - 1;
  if ( v11 <= v14 )
  {
    runtime_panicIndex();
  }

  intbuf[v14] = a0123456789abcd_2[r];
  for ( i = v6 - 1; i > 0; --i )
  {
    if ( v11 <= --v14 )
    {
      runtime_panicIndex();
    }

    intbuf[v14] = 48;
  }

  if ( v11 <= v14 - 1 )
  {
    runtime_panicIndex();
  }

  intbuf[v14 - 1] = 43;
  v16 = v14 - 2;
  if ( v11 <= v14 - 2 )
  {
    runtime_panicIndex();
  }

  intbuf[v16] = 85;
  oldZero = v4->fmtFlags.zero;
  v4->fmtFlags.zero = 0;
  v17 = v11 - v14;
  lena.array = &intbuf[v16 & ((int)(-2 - v17) >> 31)];
  lena.len = v17 + 2;
  lena.cap = v17 + 2;
  fmt__ptr_fmt_pad(v4, lena);
  f->fmtFlags.zero = oldZero;
}
