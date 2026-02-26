void __cdecl get_plldata(int type, int freq, unsigned int *reg_data, uint16_t *reg_data2, unsigned int *vil_data)
{
  char vildivider[32]; // [sp+14h] [bp+14h] BYREF
  char plldivider2[32]; // [sp+34h] [bp+34h] BYREF
  char plldivider1[32]; // [sp+54h] [bp+54h] BYREF
  unsigned int i; // [sp+74h] [bp+74h]

  memset(plldivider1, 0, sizeof(plldivider1));
  memset(plldivider2, 0, sizeof(plldivider2));
  memset(vildivider, 0, sizeof(vildivider));
  if ( type == 1393 )
  {
    for ( i = 0; i <= 178 && freq_pll_1393_0[i].freq != freq; ++i )
    {
      ;
    }
  }

  if ( i == 179 )
  {
    i = 4;
  }

  sprintf(plldivider1, "%08x", freq_pll_1393_0[i].fildiv1);
  sprintf(plldivider2, "%04x", freq_pll_1393_0[i].fildiv2);
  sprintf(vildivider, "%04x", freq_pll_1393_0[i].vilpll);
  *reg_data = freq_pll_1393_0[i].fildiv1;
  *reg_data2 = freq_pll_1393_0[i].fildiv2;
  *vil_data = freq_pll_1393_0[i].vilpll;
}
