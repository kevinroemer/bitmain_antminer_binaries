int __fastcall suffix_string(unsigned __int64 a1, char *s, size_t maxlen, int a4)
{
  double v6; // d9
  double v7; // d0
  double v8; // r0
  __int16 v10; // [sp+1Ch] [bp-4h] BYREF

  v10 = 0;
  if ( a1 > 999999999999999999LL )
  {
    a1 /= 1000000000000000uLL;
    v10 = 69;
    v6 = (double)(int)a1 / 1000.0;
    goto LABEL_x61A;
  }

  if ( a1 > 999999999999999LL )
  {
    a1 /= 1000000000000uLL;
    v10 = 80;
    v6 = (double)(int)a1 / 1000.0;
    if ( a4 )
    {
      goto LABEL_x61E;
    }

    return snprintf(s, maxlen, "%.3g%s", v6, (const char *)&v10);
  }

  if ( a1 > 999999999999LL )
  {
    a1 /= 1000000000u;
    v10 = 84;
    v6 = (double)(int)a1 / 1000.0;
    goto LABEL_x61A;
  }

  if ( a1 > 999999999 )
  {
    a1 /= (unsigned int)&unk_F4240;
    v10 = 71;
    v6 = (double)(int)a1 / 1000.0;
    goto LABEL_x61A;
  }

  if ( (unsigned int)&unk_F423F < a1 )
  {
    a1 /= 1000u;
    v10 = 77;
    v6 = (double)(int)a1 / 1000.0;
    goto LABEL_x61A;
  }

  if ( a1 >= 1000 )
  {
    v10 = 75;
    v6 = (double)(int)a1 / 1000.0;

LABEL_x61A:
    if ( a4 )
    {
      goto LABEL_x61E;
    }

    return snprintf(s, maxlen, "%.3g%s", v6, (const char *)&v10);
  }

  if ( !a4 )
  {
    return snprintf(s, maxlen, "%d%s", (_DWORD)a1, (const char *)&v10);
  }

  v6 = (double)(int)a1;

LABEL_x61E:
  if ( v6 <= 0.0 )
  {
    v7 = 0.0;
  }
  else
  {
    v7 = v6;
    v8 = log10(*(double *)&a1);
    floor(v8);
  }

  return snprintf(s, maxlen, "%*.*f%s", a4 + 1, (int)((double)(a4 - 1) - v7), v6, (const char *)&v10);
}
