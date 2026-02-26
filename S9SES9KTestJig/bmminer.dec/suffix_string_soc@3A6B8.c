void __cdecl suffix_string_soc(uint64_t val, char *buf, size_t bufsiz, int sigdigits, bool display)
{
  double v5; // r0
  double v6; // r0
  double v7; // d7
  char suffix[4]; // [sp+28h] [bp+10h] BYREF
  int ndigits; // [sp+2Ch] [bp+14h]
  uint64_t exa; // [sp+30h] [bp+18h]
  uint64_t peta; // [sp+38h] [bp+20h]
  uint64_t tera; // [sp+40h] [bp+28h]
  uint64_t giga; // [sp+48h] [bp+30h]
  uint64_t mega; // [sp+50h] [bp+38h]
  uint64_t kilo; // [sp+58h] [bp+40h]
  double dkilo; // [sp+60h] [bp+48h]
  double dval; // [sp+68h] [bp+50h]
  bool decimal; // [sp+77h] [bp+5Fh]

  dkilo = 1000.0;
  kilo = 1000;
  mega = 1000000;
  giga = 1000000000;
  tera = 1000000000000LL;
  peta = 1000000000000000LL;
  exa = 1000000000000000000LL;
  *(_WORD *)suffix = 0;
  decimal = 1;
  if ( val < 1000000000 )
  {
    if ( val < mega )
    {
      v5 = (double)val;
      if ( val >= kilo )
      {
        dval = (double)val / dkilo;
        strcpy(suffix, "K");
      }
      else
      {
        dval = (double)val;
        decimal = 0;
      }
    }
    else
    {
      v5 = (double)(val / kilo);
      dval = v5 / dkilo;
      strcpy(suffix, "M");
    }
  }
  else
  {
    v5 = (double)(val / mega);
    dval = v5 / dkilo;
    strcpy(suffix, "G");
  }

  if ( sigdigits )
  {
    if ( dval <= 0.0 )
    {
      v7 = 0.0;
    }
    else
    {
      v6 = log10(v5);
      floor(v6);
      v7 = dval;
    }

    ndigits = (int)((double)(sigdigits - 1) - v7);
    if ( display )
    {
      snprintf(buf, bufsiz, "%*.*f%s", sigdigits + 1, ndigits, dval, suffix);
    }
    else
    {
      snprintf(buf, bufsiz, "%*.*f", sigdigits + 1, ndigits, dval);
    }
  }

  else if ( decimal )
  {
    snprintf(buf, bufsiz, "%.3g%s", dval, suffix);
  }
  else
  {
    snprintf(buf, bufsiz, "%d%s", (unsigned int)dval, suffix);
  }
}
