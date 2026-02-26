void __fastcall get_BM1385_plldata(unsigned int freq, uint32_t *reg_data, uint16_t *reg_data2, uint32_t *vil_data)
{
  unsigned int v8; // r2
  int v9; // r4
  int v10; // r5
  size_t v11; // r0
  freq_pll *v12; // r5
  unsigned int fildiv2; // r3
  uint32_t vilpll; // r4
  char freq_str[12]; // [sp+Ch] [bp-70h] BYREF
  char plldivider1[32]; // [sp+18h] [bp-64h] BYREF
  char plldivider2[32]; // [sp+38h] [bp-44h] BYREF
  char vildivider[36]; // [sp+58h] [bp-24h] BYREF

  memset(plldivider1, 0, sizeof(plldivider1));
  memset(plldivider2, 0, sizeof(plldivider2));
  memset(vildivider, 0, 32u);
  v8 = freq;
  v9 = 0;
  sprintf(freq_str, "%d", v8);
  do
  {
    v10 = v9;
    v11 = strlen(freq_pll_1385[v9].freq);
    if ( !memcmp(freq_pll_1385[v9].freq, freq_str, v11) )
    {
      printf("%s: i = %d, sizeof(freq_pll_1385)/sizeof(freq_pll_1385[0]) = %d\n", "get_BM1385_plldata", v9, 124);
      goto LABEL_xEC;
    }

    ++v9;
  }
  while ( v9 != 124 );

  v10 = 4;
  printf("%s: i = %d, sizeof(freq_pll_1385)/sizeof(freq_pll_1385[0]) = %d\n", "get_BM1385_plldata", 124, 124);
  printf("%s: Freq set Err!!!!\n", "get_BM1385_plldata");
  printf("%s: Using 200M\n", "get_BM1385_plldata");

LABEL_xEC:
  v12 = &freq_pll_1385[v10];
  sprintf(plldivider1, "%08x", v12->fildiv1);
  sprintf(plldivider2, "%04x", v12->fildiv2);
  sprintf(vildivider, "%04x", v12->vilpll);
  printf(
    "%s: Freq %s, PLL1 %s, PLL2 %s, vilpll %s\n",
    "get_BM1385_plldata",
    freq_str,
    plldivider1,
    plldivider2,
    vildivider);
  *reg_data = v12->fildiv1;
  fildiv2 = v12->fildiv2;
  vilpll = v12->vilpll;
  *reg_data2 = fildiv2;
  *vil_data = vilpll;
  printf("%s: PLL1 %#x, PLL2 %#x, vilpll %#x\n", "get_BM1385_plldata", *reg_data, (unsigned __int16)fildiv2, vilpll);
}
