int __fastcall get_BM1385_plldata(int a1, _DWORD *a2, unsigned __int16 *a3, _DWORD *a4)
{
  _DWORD v8[8]; // [sp+18h] [bp+10h] BYREF
  _DWORD v9[8]; // [sp+38h] [bp+30h] BYREF
  _DWORD v10[8]; // [sp+58h] [bp+50h] BYREF
  char s[12]; // [sp+78h] [bp+70h] BYREF
  unsigned int i; // [sp+84h] [bp+7Ch]

  memset(v10, 0, sizeof(v10));
  memset(v9, 0, sizeof(v9));
  memset(v8, 0, sizeof(v8));
  sprintf(s, "%d", a1);
  for ( i = 0; i <= 123 && memcmp((&freq_pll_1385)[4 * i], s, 4u); ++i )
  {
    ;
  }

  printf("%s: i = %d, sizeof(freq_pll_1385)/sizeof(freq_pll_1385[0]) = %d\n", "get_BM1385_plldata", i, 124);
  if ( i == 124 )
  {
    printf("%s: Freq set Err!!!!\n", "get_BM1385_plldata");
    printf("%s: Using 200M\n", "get_BM1385_plldata");
    i = 4;
  }

  sprintf((char *)v10, "%08x", (&freq_pll_1385)[4 * i + 1]);
  sprintf((char *)v9, "%04x", (&freq_pll_1385)[4 * i + 2]);
  sprintf((char *)v8, "%04x", (&freq_pll_1385)[4 * i + 3]);
  printf(
    "%s: Freq %s, PLL1 %s, PLL2 %s, vilpll %s\n",
    "get_BM1385_plldata",
    s,
    (const char *)v10,
    (const char *)v9,
    (const char *)v8);
  *a2 = (&freq_pll_1385)[4 * i + 1];
  *a3 = (unsigned __int16)(&freq_pll_1385)[4 * i + 2];
  *a4 = (&freq_pll_1385)[4 * i + 3];
  return printf("%s: PLL1 %#x, PLL2 %#x, vilpll %#x\n", "get_BM1385_plldata", *a2, *a3, *a4);
}
