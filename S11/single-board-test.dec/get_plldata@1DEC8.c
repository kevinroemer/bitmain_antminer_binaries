int __fastcall get_plldata(int a1, int a2, _DWORD *a3, unsigned __int16 *a4, _DWORD *a5)
{
  size_t v5; // r0
  char v10[32]; // [sp+18h] [bp+10h] BYREF
  char v11[32]; // [sp+38h] [bp+30h] BYREF
  char v12[32]; // [sp+58h] [bp+50h] BYREF
  char s[12]; // [sp+78h] [bp+70h] BYREF
  unsigned int i; // [sp+84h] [bp+7Ch]

  sprintf(s, "%d", a2);
  memset(v12, 0, sizeof(v12));
  memset(v11, 0, sizeof(v11));
  memset(v10, 0, sizeof(v10));
  if ( a1 == 1385 || a1 == 1387 )
  {
    for ( i = 0; i <= 105; ++i )
    {
      v5 = strlen((&freq_pll_1385)[4 * i]);
      if ( !memcmp((&freq_pll_1385)[4 * i], s, v5) )
      {
        break;
      }
    }
  }

  if ( i == 106 )
  {
    puts("Freq set Err!!!!");
    puts("Using 200M");
    i = 4;
  }

  sprintf(v12, "%08x", (&freq_pll_1385)[4 * i + 1]);
  sprintf(v11, "%04x", (&freq_pll_1385)[4 * i + 2]);
  sprintf(v10, "%04x", (&freq_pll_1385)[4 * i + 3]);
  printf("Freq %s, PLL1 %s, PLL2 %s, vilpll %s\n", s, v12, v11, v10);
  *a3 = (&freq_pll_1385)[4 * i + 1];
  *a4 = (unsigned __int16)(&freq_pll_1385)[4 * i + 2];
  *a5 = (&freq_pll_1385)[4 * i + 3];
  return printf("PLL1 %#x, PLL2 %#x, vilpll %#x\n", *a3, *a4, *a5);
}
