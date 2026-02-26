void __fastcall set_BM1397_freq(unsigned __int8 which_chain, unsigned __int8 chip_addr, unsigned int freq, bool mode)
{
  float v4; // s13
  int v5; // r4
  unsigned int v8; // r11
  float v9; // s19
  int v10; // r8
  float v11; // s11
  int v12; // r7
  float v13; // s23
  float v14; // s26
  float v15; // s14
  int v16; // r2
  float v17; // s15
  int v18; // r2
  int v19; // s15
  unsigned int v20; // r4
  unsigned __int8 v21; // r1
  int v22; // r5
  unsigned __int8 v23; // r2
  float v24; // s14
  int v25; // r2
  int v26; // r6
  int v27; // r1
  int v28; // r5
  int v29; // r1
  unsigned int v30; // r4
  unsigned int v31; // r5
  bool v32; // cc
  unsigned int v33; // [sp+8h] [bp-Ch]
  unsigned int v34; // [sp+8h] [bp-Ch]

  v5 = 0;
  v8 = 0;
  v9 = (float)freq;
  v10 = 0;
  v11 = 0.0;
  v12 = 0;
  v13 = 3200.0;
  v14 = 25.0;
  while ( 1 )
  {
LABEL_x3D0:
    v15 = 12.5;
    if ( v13 >= 3125.0 )
    {
      v16 = 1;
      v4 = 1.0;
    }
    else
    {
      v16 = 2;
    }

    if ( v13 >= 3125.0 )
    {
      v15 = 25.0;
    }
    else
    {
      v4 = 2.0;
    }

    if ( v5 )
    {
      v13 = v11 - v15;
      v14 = 25.0;
    }

    v33 = (unsigned int)(float)(v13 / v9);
    v17 = (float)(v13 / v9) - (float)v33;
    if ( v17 < v14 )
    {
      v10 = v16;
      v8 = (unsigned __int8)v33;
      v14 = (float)(v13 / v9) - (float)v33;
      LODWORD(v4) = (unsigned int)(float)((float)(v13 * v4) / 25.0);
      v12 = LOBYTE(v4);
      if ( v17 < 0.000001 )
      {
        goto LABEL_x466;
      }

      v11 = v13;
    }

    v13 = v13 - v15;
    if ( v13 < 2000.0 )
    {
      break;
    }

    v5 = 0;
  }

  v13 = v11;

LABEL_x466:
  if ( v8 <= 16 )
  {
    v27 = 1;
    v20 = v8;
    v26 = 1;
    v28 = 16;

LABEL_x504:
    v29 = v27 * v20;
    v30 = v20 - 1;
    v31 = v28 | v26 | (v12 << 16) | (v10 << 8) | 0xC0000000;
    printf(
      "\n--- %s: Want freq %f  real freq %f\n",
      "BM1397_get_pllparam_divider",
      v9,
      (float)((float)((float)(25.0 / (float)v10) * (float)v12) / (float)v29));
  }
  else
  {
    v18 = 15;
    v4 = (float)v8;
    while ( 1 )
    {
      v19 = v18;
      v20 = (unsigned __int8)v18--;
      v21 = v20 - 1;
      if ( (float)((float)(v4 / (float)v19) - (float)(unsigned int)(float)(v4 / (float)v19)) < 0.0001 )
      {
        break;
      }

      v20 = v21;
      if ( v18 == 1 )
      {
        if ( v21 != 2 )
        {
          goto LABEL_x4B2;
        }

        goto LABEL_x5C2;
      }
    }

    v8 = (unsigned __int8)(v8 / v20);
    if ( v20 != 2 )
    {
      goto LABEL_x4B2;
    }

LABEL_x5C2:
    if ( (v8 & 1) != 0 )
    {
      printf("\n--- %s: need recal 1\n", "BM1397_get_pllparam_divider");
      if ( v13 > 2000.0 )
      {
LABEL_x5E2:
        v11 = v13;
        v5 = 1;
        goto LABEL_x3D0;
      }

      v31 = -1065877231;
      v30 = 14;
      printf("\n--- %s: !!!!!!!!!!!!!!!Set freq don't ok!!!!!!!!!! using 200M pll\n", "BM1397_get_pllparam_divider");
      goto LABEL_x55E;
    }

LABEL_x4B2:
    if ( v8 <= 7 )
    {
      v27 = v8;
      v26 = 1;
      v28 = 16 * v8;
      goto LABEL_x504;
    }

    v22 = 6;
    v4 = (float)v8;
    while ( 1 )
    {
      v23 = v22 - 1;
      v24 = v4 / (float)v22;
      v34 = (unsigned int)v24;
      if ( (float)(v24 - (float)(unsigned int)v24) < 0.0001 )
      {
        break;
      }

      v22 = v23;
      if ( v23 == 255 )
      {
        v25 = 255;
        v26 = 1;
        goto LABEL_x4FA;
      }
    }

    v26 = (unsigned __int8)v34;
    v32 = (unsigned __int8)v34 > 7u;
    if ( (unsigned __int8)v34 <= 7u )
    {
      v32 = (unsigned __int8)v34 > (unsigned int)v22;
    }

    if ( v32 )
    {
      printf("\n--- %s: need recal 2\n", "BM1397_get_pllparam_divider");
      if ( v13 > 2000.0 )
      {
        goto LABEL_x5E2;
      }
    }

    v25 = (unsigned __int8)v34 * v22;

LABEL_x4FA:
    v27 = v8;
    if ( v8 == v25 )
    {
      v28 = 16 * v22;
      goto LABEL_x504;
    }

    printf("\n--- %s: Don't find postdiv1 %d * postdiv2 %d = postdiv %d\n", "BM1397_get_pllparam_divider", v22, v26, v8);
    v31 = -1065877231;
    printf("\n--- %s: !!!!!!!!!!!!!!!Set freq don't ok!!!!!!!!!! using 200M pll\n", "BM1397_get_pllparam_divider");
    v30 = 14;
  }

LABEL_x55E:
  BM1397_set_config(which_chain, chip_addr, 8u, v31, mode);
  usleep(10000u);
  BM1397_set_config(which_chain, chip_addr, 112u, v30, mode);
  usleep(10000u);
  BM1397_set_config(which_chain, chip_addr, 8u, v31, mode);
  j_usleep(10000u);
}
