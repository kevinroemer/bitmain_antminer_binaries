// fmt.(*fmt).fmtS
void __gostk fmt__ptr_fmt_fmtS(fmt_fmt *f, string s)
{
  int v2; // r10
  int v3; // r1
  fmt_fmt *v4; // r0
  signed __int32 prec; // r3
  uint8 *str; // r4
  __int32 len; // r2
  int i; // r1
  int pos; // r5
  signed __int32 v10; // [sp+18h] [bp-8h]
  int v11; // [sp+1Ch] [bp-4h]

  v3 = *(_DWORD *)(v2 + 8);
  v4 = f;
  if ( f->fmtFlags.precPresent )
  {
    prec = f->prec;
    str = s.str;
    len = s.len;
    for ( i = 0; len > i; i = pos )
    {
      if ( str[i] >= 128u )
      {
        v11 = i;
        v10 = prec;
        pos = runtime_decoderune((string)__PAIR64__(len, (unsigned int)str), i).pos;
        v4 = f;
        i = v11;
        len = s.len;
        prec = v10;
        str = s.str;
      }
      else
      {
        pos = i + 1;
      }

      if ( --prec < 0 )
      {
        if ( len < (unsigned int)i )
        {
          runtime_panicSliceAlen();
        }

        goto LABEL_x554;
      }
    }
  }

  i = s.len;

LABEL_x554:
  fmt__ptr_fmt_padString(v4, (string)__PAIR64__(i, (unsigned int)s.str));
}
