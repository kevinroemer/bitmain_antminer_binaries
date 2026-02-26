// fmt.(*pp).fmtInteger
void __gostk fmt__ptr_pp_fmtInteger(fmt_pp_0 *p, uint64 v, bool isSigned, int32 verb)
{
  int v4; // r10
  int v5; // r1
  int v6; // r11
  int v7; // r11
  int v8; // r11
  int array_low; // r11
  int v10; // r11
  int v11; // r11
  bool v12; // r1
  int v13; // r11
  int v14; // r11
  string digits; // [sp+1Ch] [bp-8h]
  string digitsa; // [sp+1Ch] [bp-8h]
  string digitsb; // [sp+1Ch] [bp-8h]
  string digitsc; // [sp+1Ch] [bp-8h]
  string digitsd; // [sp+1Ch] [bp-8h]
  string digitse; // [sp+1Ch] [bp-8h]

  v5 = *(_DWORD *)(v4 + 8);
  if ( verb <= 99 )
  {
    if ( verb > 85 )
    {
      switch ( verb )
      {
        case 'X':
          array_low = SLOBYTE(p->buf.array);
          digitsa.str = (uint8 *)"0123456789ABCDEFX";
          digitsa.len = 17;
          fmt__ptr_fmt_fmtInteger(&p->fmt, v, 16, isSigned, 88, digitsa);
          return;

        case 'b':
          v8 = SLOBYTE(p->buf.array);
          digits.str = (uint8 *)"0123456789abcdefx";
          digits.len = 17;
          fmt__ptr_fmt_fmtInteger(&p->fmt, v, 2, isSigned, 98, digits);
          return;

        case 'c':
          v7 = SLOBYTE(p->buf.array);
          fmt__ptr_fmt_fmtC(&p->fmt, v);
          return;
      }

      goto LABEL_xE84;
    }

    if ( verb != 79 )
    {
      if ( verb == 85 )
      {
        v6 = SLOBYTE(p->buf.array);
        fmt__ptr_fmt_fmtUnicode(&p->fmt, v);
        return;
      }

      goto LABEL_xE84;
    }

LABEL_xD48:
    v10 = SLOBYTE(p->buf.array);
    digitsb.str = (uint8 *)"0123456789abcdefx";
    digitsb.len = 17;
    fmt__ptr_fmt_fmtInteger(&p->fmt, v, 8, isSigned, verb, digitsb);
    return;
  }

  if ( verb <= 111 )
  {
    if ( verb == 100 )
    {
      v11 = SLOBYTE(p->buf.array);
      digitsc.str = (uint8 *)"0123456789abcdefx";
      digitsc.len = 17;
      fmt__ptr_fmt_fmtInteger(&p->fmt, v, 10, isSigned, 100, digitsc);
      return;
    }

    if ( verb != 111 )
    {
      goto LABEL_xE84;
    }

    goto LABEL_xD48;
  }

  switch ( verb )
  {
    case 'q':
      v14 = SLOBYTE(p->buf.array);
      fmt__ptr_fmt_fmtQc(&p->fmt, v);
      break;

    case 'v':
      if ( p->fmt.fmtFlags.sharpV )
      {
        v12 = isSigned;
        if ( !isSigned )
        {
          fmt__ptr_pp_fmt0x64(p, v, 1);
          return;
        }
      }
      else
      {
        v12 = isSigned;
      }

      digitsd.str = (uint8 *)"0123456789abcdefx";
      digitsd.len = 17;
      fmt__ptr_fmt_fmtInteger(&p->fmt, v, 10, v12, 118, digitsd);
      break;

    case 'x':
      v13 = SLOBYTE(p->buf.array);
      digitse.str = (uint8 *)"0123456789abcdefx";
      digitse.len = 17;
      fmt__ptr_fmt_fmtInteger(&p->fmt, v, 16, isSigned, 120, digitse);
      break;

    default:
LABEL_xE84:
      fmt__ptr_pp_badVerb(p, verb);
      return;
  }
}
