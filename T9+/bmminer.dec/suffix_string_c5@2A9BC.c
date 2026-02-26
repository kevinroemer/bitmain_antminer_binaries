// Alternative name is 'suffix_string_c5.constprop.19'
void __fastcall suffix_string_c5(uint64_t val, char *buf, size_t bufsiz, int sigdigits, bool display)
{
  double v7; // r0
  double v8; // d8
  double v9; // d0
  double v10; // r0
  char suffix[4]; // [sp+14h] [bp-4h] BYREF

  *(_WORD *)suffix = 0;
  if ( val > 999999999 )
  {
    v7 = (double)(val / (unsigned int)&cgpu.results[29][3663]);
    strcpy(suffix, "G");
    v8 = v7 / 1000.0;
    goto LABEL_xA0A;
  }

  if ( (unsigned int)&cgpu.results[29][3662] + 3 < val )
  {
    v7 = (double)(val / 1000);
    strcpy(suffix, "M");
    v8 = v7 / 1000.0;
    goto LABEL_xA0A;
  }

  if ( val >= 1000 )
  {
    v7 = (double)val;
    strcpy(suffix, "K");
    v8 = v7 / 1000.0;

LABEL_xA0A:
    if ( !sigdigits )
    {
      snprintf(buf, bufsiz, "%.3g%s", v8, suffix);
      return;
    }

    goto LABEL_xA54;
  }

  v7 = (double)val;
  v8 = v7;
  if ( !sigdigits )
  {
    snprintf(buf, bufsiz, "%d%s", (unsigned int)v7, suffix);
    return;
  }

LABEL_xA54:
  if ( v8 <= 0.0 )
  {
    v9 = 0.0;
  }
  else
  {
    v9 = v8;
    v10 = log10(v7);
    floor(v10);
  }

  snprintf(buf, bufsiz, "%*.*f", sigdigits + 1, (int)((double)(sigdigits - 1) - v9), v8);
}
