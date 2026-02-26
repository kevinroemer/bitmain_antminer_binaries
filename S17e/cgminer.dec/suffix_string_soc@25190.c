void __cdecl suffix_string_soc(uint64_t val, char *buf, size_t bufsiz, int sigdigits, bool display)
{
  double v5; // r0
  double v6; // r0
  double v7; // d7
  char suffix[4]; // [sp+28h] [bp-44h] BYREF
  int ndigits; // [sp+2Ch] [bp-40h]
  uint64_t giga; // [sp+30h] [bp-3Ch]
  uint64_t mega; // [sp+38h] [bp-34h]
  uint64_t kilo; // [sp+40h] [bp-2Ch]
  double dkilo; // [sp+48h] [bp-24h]
  double dval; // [sp+50h] [bp-1Ch]
  bool decimal; // [sp+5Fh] [bp-Dh]

  dkilo = 1000.0;
  kilo = 1000;
  mega = 1000000;
  giga = 1000000000;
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
