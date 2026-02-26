void __fastcall suffix_string(uint64_t val, char *buf, size_t bufsiz, int sigdigits)
{
  double v6; // r0
  double v7; // d8
  double v8; // d0
  double v9; // r0
  char suffix[4]; // [sp+1Ch] [bp-4h] BYREF

  *(_WORD *)suffix = 0;
  if ( val > 999999999999999999LL )
  {
    v6 = (double)(val / 1000000000000000LL);
    strcpy(suffix, "E");
    v7 = v6 / 1000.0;
    goto LABEL_xCDE;
  }

  if ( val > 999999999999999LL )
  {
    v6 = (double)(val / 1000000000000LL);
    strcpy(suffix, "P");
    v7 = v6 / 1000.0;
    goto LABEL_xCDE;
  }

  if ( val > 999999999999LL )
  {
    v6 = (double)(val / 1000000000);
    strcpy(suffix, "T");
    v7 = v6 / 1000.0;
    goto LABEL_xCDE;
  }

  if ( val > 999999999 )
  {
    v6 = (double)(val / (unsigned int)&cgpu.results[29][3663]);
    strcpy(suffix, "G");
    v7 = v6 / 1000.0;
    goto LABEL_xCDE;
  }

  if ( (unsigned int)&cgpu.results[29][3662] + 3 < val )
  {
    v6 = (double)(val / 1000);
    strcpy(suffix, "M");
    v7 = v6 / 1000.0;
    goto LABEL_xCDE;
  }

  if ( val >= 1000 )
  {
    v6 = (double)val;
    strcpy(suffix, "K");
    v7 = v6 / 1000.0;

LABEL_xCDE:
    if ( !sigdigits )
    {
      snprintf(buf, bufsiz, "%.3g%s", v7, suffix);
      return;
    }

    goto LABEL_xD24;
  }

  v6 = (double)val;
  v7 = v6;
  if ( !sigdigits )
  {
    snprintf(buf, bufsiz, "%d%s", (unsigned int)v6, suffix);
    return;
  }

LABEL_xD24:
  if ( v7 <= 0.0 )
  {
    v8 = 0.0;
  }
  else
  {
    v8 = v7;
    v9 = log10(v6);
    floor(v9);
  }

  snprintf(buf, bufsiz, "%*.*f%s", sigdigits + 1, (int)((double)(sigdigits - 1) - v8), v7, suffix);
}
