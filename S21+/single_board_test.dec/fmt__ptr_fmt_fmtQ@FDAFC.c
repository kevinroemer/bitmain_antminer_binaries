// fmt.(*fmt).fmtQ
void __gostk fmt__ptr_fmt_fmtQ(fmt_fmt *f, string s)
{
  int v2; // r10
  int v3; // r1
  fmt_fmt *v4; // r0
  signed __int32 prec; // r3
  uint8 *str; // r4
  __int32 len; // r2
  int k; // r1
  int pos; // r5
  _slice_uint8 sa; // [sp+4h] [bp-50h]
  _slice_uint8 b; // [sp+1Ch] [bp-38h]
  string b_4; // [sp+20h] [bp-34h]
  runtime_tmpBuf v13; // [sp+28h] [bp-2Ch] BYREF
  __int32 s_len_0; // [sp+48h] [bp-Ch]
  signed __int32 v15; // [sp+4Ch] [bp-8h]
  int v16; // [sp+50h] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = f;
  if ( f->fmtFlags.precPresent )
  {
    prec = f->prec;
    str = s.str;
    len = s.len;
    for ( k = 0; len > k; k = pos )
    {
      if ( str[k] >= 128u )
      {
        v16 = k;
        v15 = prec;
        pos = runtime_decoderune((string)__PAIR64__(len, (unsigned int)str), k).pos;
        v4 = f;
        k = v16;
        len = s.len;
        prec = v15;
        str = s.str;
      }
      else
      {
        pos = k + 1;
      }

      if ( --prec < 0 )
      {
        if ( len < (unsigned int)k )
        {
          runtime_panicSliceAlen();
        }

        goto LABEL_xB34;
      }
    }
  }

  k = s.len;

LABEL_xB34:
  if ( v4->fmtFlags.sharp )
  {
    s_len_0 = k;
    if ( strconv_CanBackquote((string)__PAIR64__(k, (unsigned int)s.str)) )
    {
      b_4 = runtime_concatstring3(
              (runtime_tmpBuf *)v13,
              (string)(*(unsigned int *)"\x90" | 0x100000000LL),
              (string)__PAIR64__(s_len_0, (unsigned int)s.str),
              (string)(*(unsigned int *)"\x90" | 0x100000000LL));
      fmt__ptr_fmt_padString(f, b_4);
      return;
    }

    v4 = f;
    k = s_len_0;
  }

  sa.array = v4->intbuf;
  *(_QWORD *)&sa.len = 292057776128LL;
  if ( v4->fmtFlags.plus )
  {
    b = strconv_appendQuotedWith(sa, (string)__PAIR64__(k, (unsigned int)s.str), 34u, 1, 0);
  }
  else
  {
    b = strconv_appendQuotedWith(sa, (string)__PAIR64__(k, (unsigned int)s.str), 34u, 0, 0);
  }

  fmt__ptr_fmt_pad(f, b);
}
