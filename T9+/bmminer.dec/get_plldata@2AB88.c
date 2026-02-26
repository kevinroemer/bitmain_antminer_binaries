// Alternative name is 'get_plldata.constprop.21'
void __fastcall get_plldata(int type, int *freq, unsigned int *reg_data, uint16_t *reg_data2, unsigned int *vil_data)
{
  int v8; // r4
  int v9; // r5
  const char *v10; // r0
  const char *v11; // r5
  int v12; // r10
  int v13; // r6
  int v14; // r4
  char freq_str[12]; // [sp+4h] [bp-6Ch] BYREF
  char plldivider1[32]; // [sp+10h] [bp-60h] BYREF
  char plldivider2[32]; // [sp+30h] [bp-40h] BYREF
  char vildivider[32]; // [sp+50h] [bp-20h] BYREF

  sprintf(freq_str, "%d", type);
  v8 = 0;
  memset(plldivider1, 0, sizeof(plldivider1));
  memset(plldivider2, 0, sizeof(plldivider2));
  memset(vildivider, 0, sizeof(vildivider));
  while ( 1 )
  {
    v9 = 16 * v8;
    v10 = freq_pll_1385[v8++].freq;
    if ( !memcmp(v10, freq_str, 4u) )
    {
      break;
    }

    if ( v8 == 114 )
    {
      v9 = 64;
      break;
    }
  }

  v11 = &_PRETTY_FUNCTION___14401[v9];
  v12 = *((_DWORD *)v11 + 15);
  sprintf(plldivider1, "%08x", v12);
  v13 = *((_DWORD *)v11 + 16);
  sprintf(plldivider2, "%04x", v13);
  v14 = *((_DWORD *)v11 + 17);
  sprintf(vildivider, "%04x", v14);
  *freq = v12;
  *(_WORD *)reg_data = v13;
  *(_DWORD *)reg_data2 = v14;
}
