int __fastcall get_plldata_i(int a1, int a2)
{
  size_t v2; // r0
  char s[12]; // [sp+8h] [bp+8h] BYREF
  unsigned int i; // [sp+14h] [bp+14h]

  sprintf(s, "%d", a2);
  if ( a1 == 1385 || a1 == 1387 )
  {
    for ( i = 0; i < 106; ++i )
    {
      v2 = strlen((&freq_pll_1385)[4 * i]);
      if ( !memcmp((&freq_pll_1385)[4 * i], s, v2) )
      {
        break;
      }
    }
  }

  if ( i == 106 )
  {
    puts("Freq set Err!!!!");
    puts("Using 200M");
    return 4;
  }

  return i;
}
