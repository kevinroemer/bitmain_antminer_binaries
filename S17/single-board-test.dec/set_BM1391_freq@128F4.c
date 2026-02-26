void __fastcall set_BM1391_freq(unsigned __int8 which_chain, unsigned __int8 chip_addr, unsigned int freq, bool mode)
{
  double v4; // d6
  int v6; // r2
  unsigned int v7; // r10
  float v8; // s11
  int v9; // r8
  float v10; // s20
  int v11; // r7
  float v12; // s26
  float v13; // s24
  float v14; // s13
  int v15; // r3
  float v16; // s15
  float v17; // s21
  int v18; // r4
  float v19; // s14
  unsigned int v20; // r5
  unsigned __int8 v21; // r3
  int v22; // r4
  unsigned __int8 v23; // r3
  int v24; // r11
  float v25; // s15
  int v26; // r3
  int v27; // r6
  int v28; // r2
  int v29; // r4
  int v30; // r10
  int v31; // r4
  _BOOL4 v32; // r3
  unsigned int reg_data; // [sp+1Ch] [bp-18h]
  unsigned int reg_dataa; // [sp+1Ch] [bp-18h]
  unsigned int reg_datab; // [sp+1Ch] [bp-18h]
  unsigned int v37; // [sp+24h] [bp-10h]

  v6 = 0;
  v7 = 0;
  v8 = 0.0;
  v9 = 0;
  v10 = 3200.0;
  v11 = 0;
  v12 = (float)freq;
  v13 = 25.0;
  while ( 1 )
  {
LABEL_x93A:
    v14 = 12.5;
    if ( v10 >= 3125.0 )
    {
      v15 = 1;
      LODWORD(v4) = 1.0;
    }
    else
    {
      v15 = 2;
    }

    if ( v10 >= 3125.0 )
    {
      v14 = 25.0;
    }
    else
    {
      LODWORD(v4) = 2.0;
    }

    if ( v6 )
    {
      v10 = v8 - v14;
      v13 = 25.0;
    }

    reg_data = (unsigned int)(float)(v10 / v12);
    v16 = (float)(v10 / v12) - (float)reg_data;
    if ( v16 < v13 )
    {
      *(float *)&v4 = v10 * *(float *)&v4;
      v9 = v15;
      v7 = (unsigned __int8)reg_data;
      v13 = (float)(v10 / v12) - (float)reg_data;
      v11 = (unsigned __int8)(unsigned int)(float)(*(float *)&v4 / 25.0);
      if ( v16 < 0.000001 )
      {
        goto LABEL_x9D0;
      }

      v8 = v10;
    }

    v10 = v10 - v14;
    if ( v10 < 2000.0 )
    {
      break;
    }

    v6 = 0;
  }

  v10 = v8;

LABEL_x9D0:
  if ( v7 <= 16 )
  {
    v28 = 1;
    v20 = v7;
    v27 = 1;
    v24 = 1;
    v29 = 16;

LABEL_xA94:
    v30 = v20;
    v31 = v29 | v27 | (v11 << 16) | (v9 << 8);
    reg_datab = v31 | 0xC0000000;
    v37 = v20 - 1;
    printf(
      "\n--- %s: Want freq %f  real freq %f\n",
      "BM1391_get_pllparam_divider",
      v12,
      (float)((float)((float)(25.0 / (float)v9) * (float)v11) / (float)(int)(v28 * v20)));
    printf(
      "\n--- %s: pll_vco %f, fbdiv %#x refdiv %#x postdiv1 %#x postdiv2 %#x, pll_divider %d ,{pll_value %#x}\n",
      "BM1391_get_pllparam_divider",
      v10,
      v11,
      v9,
      v24,
      v27,
      v20,
      v31);
  }
  else
  {
    v17 = (float)v7;
    v18 = 15;
    while ( 1 )
    {
      v19 = (float)v18;
      v20 = (unsigned __int8)v18--;
      v4 = (float)(v17 / v19);
      printf(
        "\n--- %s: pll_div decimals %f postdiv_f %f\n",
        "BM1391_get_pllparam_divider",
        (float)((float)(v17 / v19) - (float)(unsigned int)(float)(v17 / v19)),
        v4);
      v21 = v20 - 1;
      if ( (float)((float)(v17 / v19) - (float)(unsigned int)(float)(v17 / v19)) < 0.0001 )
      {
        break;
      }

      v20 = v21;
      if ( v18 == 1 )
      {
        if ( v21 != 2 )
        {
          goto LABEL_xA3C;
        }

        goto LABEL_xB96;
      }
    }

    v7 = (unsigned __int8)(v7 / v20);
    if ( v20 != 2 )
    {
      goto LABEL_xA3C;
    }

LABEL_xB96:
    if ( (v7 & 1) != 0 )
    {
      printf("\n--- %s: need recal 1\n", "BM1391_get_pllparam_divider");
      if ( v10 > 2000.0 )
      {
LABEL_xBB6:
        v8 = v10;
        v6 = 1;
        goto LABEL_x93A;
      }

      v31 = 7864593;
      reg_datab = -1065877231;
      v37 = 14;
      printf("\n--- %s: !!!!!!!!!!!!!!!Set freq don't ok!!!!!!!!!! using 200M pll\n", "BM1391_get_pllparam_divider");
      v30 = 15;
      goto LABEL_xB18;
    }

LABEL_xA3C:
    if ( v7 <= 7 )
    {
      v24 = v7;
      v27 = 1;
      v29 = 16 * v7;
      v28 = v7;
      goto LABEL_xA94;
    }

    v22 = 6;
    while ( 1 )
    {
      v23 = v22 - 1;
      v24 = v22;
      v25 = (float)v7 / (float)v22;
      reg_dataa = (unsigned int)v25;
      if ( (float)(v25 - (float)(unsigned int)v25) < 0.0001 )
      {
        break;
      }

      v22 = v23;
      if ( v23 == 255 )
      {
        v26 = 255;
        v27 = 1;
        v24 = 255;
        goto LABEL_xA8A;
      }
    }

    v27 = (unsigned __int8)reg_dataa;
    v32 = (unsigned __int8)reg_dataa > 7u;
    if ( v22 < (unsigned int)(unsigned __int8)reg_dataa )
    {
      v32 = 1;
    }

    if ( v32 )
    {
      printf("\n--- %s: need recal 2\n", "BM1391_get_pllparam_divider");
      if ( v10 > 2000.0 )
      {
        goto LABEL_xBB6;
      }
    }

    v26 = (unsigned __int8)reg_dataa * v22;

LABEL_xA8A:
    v28 = v7;
    if ( v7 == v26 )
    {
      v29 = 16 * v22;
      goto LABEL_xA94;
    }

    printf("\n--- %s: Don't find postdiv1 %d * postdiv2 %d = postdiv %d\n", "BM1391_get_pllparam_divider", v22, v27, v7);
    v31 = 7864593;
    reg_datab = -1065877231;
    printf("\n--- %s: !!!!!!!!!!!!!!!Set freq don't ok!!!!!!!!!! using 200M pll\n", "BM1391_get_pllparam_divider");
    v30 = 15;
    v37 = 14;
  }

LABEL_xB18:
  printf("\n--- %s: freq = %d, pll_param = 0x%08x, divider = %d\n", "set_BM1391_freq", freq, v31, v30);
  BM1391_set_config(which_chain, chip_addr, 8u, reg_datab, mode);
  usleep(10000u);
  BM1391_set_config(which_chain, chip_addr, 112u, v37, mode);
  usleep(10000u);
  BM1391_set_config(which_chain, chip_addr, 8u, reg_datab, mode);
  j_usleep(10000u);
}
