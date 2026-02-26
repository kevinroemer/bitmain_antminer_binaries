void __cdecl suffix_string(uint64_t val, char *buf, size_t bufsiz, int sigdigits)
{
  double v4; // r0
  double v5; // r0
  double v6; // d7
  char suffix[4]; // [sp+28h] [bp-5Ch] BYREF
  int ndigits; // [sp+2Ch] [bp-58h]
  uint64_t exa; // [sp+30h] [bp-54h]
  uint64_t peta; // [sp+38h] [bp-4Ch]
  uint64_t tera; // [sp+40h] [bp-44h]
  uint64_t giga; // [sp+48h] [bp-3Ch]
  uint64_t mega; // [sp+50h] [bp-34h]
  uint64_t kilo; // [sp+58h] [bp-2Ch]
  double dkilo; // [sp+60h] [bp-24h]
  bool decimal; // [sp+6Fh] [bp-15h]
  double dval; // [sp+70h] [bp-14h]

  dkilo = 1000.0;
  kilo = 1000;
  mega = 1000000;
  giga = 1000000000;
  tera = 1000000000000LL;
  peta = 1000000000000000LL;
  exa = 1000000000000000000LL;
  *(_WORD *)suffix = 0;
  decimal = 1;
  if ( val < 1000000000000000000LL )
  {
    if ( val < peta )
    {
      if ( val < tera )
      {
        if ( val < giga )
        {
          if ( val < mega )
          {
            v4 = (double)val;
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
            v4 = (double)(val / kilo);
            dval = v4 / dkilo;
            strcpy(suffix, "M");
          }
        }
        else
        {
          v4 = (double)(val / mega);
          dval = v4 / dkilo;
          strcpy(suffix, "G");
        }
      }
      else
      {
        v4 = (double)(val / giga);
        dval = v4 / dkilo;
        strcpy(suffix, "T");
      }
    }
    else
    {
      v4 = (double)(val / tera);
      dval = v4 / dkilo;
      strcpy(suffix, "P");
    }
  }
  else
  {
    v4 = (double)(val / peta);
    dval = v4 / dkilo;
    strcpy(suffix, "E");
  }

  if ( sigdigits )
  {
    if ( dval <= 0.0 )
    {
      v6 = 0.0;
    }
    else
    {
      v5 = log10(v4);
      floor(v5);
      v6 = dval;
    }

    ndigits = (int)((double)(sigdigits - 1) - v6);
    snprintf(buf, bufsiz, "%*.*f%s", sigdigits + 1, ndigits, dval, suffix);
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
