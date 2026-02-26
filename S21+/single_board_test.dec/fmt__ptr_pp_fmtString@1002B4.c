// fmt.(*pp).fmtString
void __gostk fmt__ptr_pp_fmtString(fmt_pp_0 *p, string v, int32 verb)
{
  int v3; // r10
  int v4; // r1
  int v5; // r11
  int array_low; // r11
  int v7; // r11
  int v8; // r11
  _slice_uint8 b; // [sp+10h] [bp-14h] BYREF
  string digits; // [sp+1Ch] [bp-8h]

  v4 = *(_DWORD *)(v3 + 8);
  if ( verb <= 113 )
  {
    if ( verb == 88 )
    {
      array_low = SLOBYTE(p->buf.array);
      memset(&b, 0, sizeof(b));
      digits.str = (uint8 *)"0123456789ABCDEFX";
      digits.len = 17;
      fmt__ptr_fmt_fmtSbx(&p->fmt, v, b, digits);
      return;
    }

    if ( verb == 113 )
    {
      v5 = SLOBYTE(p->buf.array);
      fmt__ptr_fmt_fmtQ(&p->fmt, v);
      return;
    }

    goto LABEL_x3BC;
  }

  switch ( verb )
  {
    case 's':
      v8 = SLOBYTE(p->buf.array);
      fmt__ptr_fmt_fmtS(&p->fmt, v);
      break;

    case 'v':
      if ( p->fmt.fmtFlags.sharpV )
      {
        fmt__ptr_fmt_fmtQ(&p->fmt, v);
      }
      else
      {
        fmt__ptr_fmt_fmtS(&p->fmt, v);
      }

      break;

    case 'x':
      v7 = SLOBYTE(p->buf.array);
      memset(&b, 0, sizeof(b));
      digits.str = (uint8 *)"0123456789abcdefx";
      digits.len = 17;
      fmt__ptr_fmt_fmtSbx(&p->fmt, v, b, digits);
      break;

    default:
LABEL_x3BC:
      fmt__ptr_pp_badVerb(p, verb);
      return;
  }
}
