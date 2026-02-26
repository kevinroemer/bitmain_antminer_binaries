// fmt.(*pp).fmtFloat
void __gostk fmt__ptr_pp_fmtFloat(fmt_pp_0 *p, float64 v, int size, int32 verb)
{
  int v4; // r10
  int v5; // r1
  int array_low; // r11
  int v7; // r11
  int v8; // r11
  int v9; // r11

  v5 = *(_DWORD *)(v4 + 8);
  if ( verb <= 88 )
  {
    if ( verb <= 70 )
    {
      if ( verb != 69 )
      {
        if ( verb == 70 )
        {
          array_low = SLOBYTE(p->buf.array);
          fmt__ptr_fmt_fmtFloat(&p->fmt, v, size, 102, 6);
          return;
        }

        goto LABEL_x100040;
      }

LABEL_xFFFC0:
      v7 = SLOBYTE(p->buf.array);
      fmt__ptr_fmt_fmtFloat(&p->fmt, v, size, verb, 6);
      return;
    }

    if ( verb != 71 && verb != 88 )
    {
LABEL_x100040:
      fmt__ptr_pp_badVerb(p, verb);
      return;
    }

    goto LABEL_x10000C;
  }

  if ( verb <= 102 )
  {
    if ( verb != 98 )
    {
      if ( verb >= 101 )
      {
        goto LABEL_xFFFC0;
      }

      goto LABEL_x100040;
    }

LABEL_x10000C:
    v8 = SLOBYTE(p->buf.array);
    fmt__ptr_fmt_fmtFloat(&p->fmt, v, size, verb, -1);
    return;
  }

  if ( verb == 103 )
  {
    goto LABEL_x10000C;
  }

  if ( verb != 118 )
  {
    if ( verb != 120 )
    {
      goto LABEL_x100040;
    }

    goto LABEL_x10000C;
  }

  v9 = SLOBYTE(p->buf.array);
  fmt__ptr_fmt_fmtFloat(&p->fmt, v, size, 103, -1);
}
