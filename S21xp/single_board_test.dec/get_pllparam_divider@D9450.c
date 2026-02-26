int32_t __fastcall get_pllparam_divider(
        _BYTE *freq,
        pllparameter_t *pll_param,
        pll_userdivider_t *userdivider,
        float *pll_freq)
{
  float v4; // s0
  int v5; // r7
  int v6; // lr
  __int16 v7; // r8
  __int16 v8; // r9
  int v9; // r12
  int v10; // r5
  float v11; // s4
  float v12; // s12
  int i; // r4
  int v14; // r3
  float v15; // s13
  int v16; // s14
  float v17; // s15
  float v18; // s15
  int v19; // r3

  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 2;
  v11 = 10.0;
  while ( 1 )
  {
    v12 = (float)v10;
    for ( i = 1; i != 8; ++i )
    {
      v14 = (unsigned __int8)i;
      v15 = v4 * (float)i;
      do
      {
        v16 = (int)((float)((float)(v12 * (float)(v15 * (float)v14)) / 25.0) + 0.5);
        if ( (unsigned int)(v16 - 16) <= 234 )
        {
          v17 = (float)(25.0 / (float)v10) * (float)v16;
          if ( (v10 != 1 || v17 <= 3125.0) && v17 <= 3200.0 && v17 >= 2000.0 )
          {
            v18 = fabsf(v4 - (float)(v17 / (float)(i * v14)));
            if ( v11 > v18 )
            {
              v11 = v18;
              v7 = (unsigned __int8)i;
              v5 = (int)((float)((float)(v12 * (float)(v15 * (float)v14)) / 25.0) + 0.5);
              v8 = v14;
              v9 = (unsigned __int8)v10;
              v6 = 1;
            }
          }
        }

        v14 = (unsigned __int8)(v14 + 1);
      }
      while ( v14 != 8 );
    }

    if ( v10 == 1 )
    {
      break;
    }

    v10 = 1;
  }

  if ( v5 )
  {
    if ( userdivider )
    {
      *(float *)userdivider = (float)((float)(25.0 / (float)v9) * (float)v5) / (float)(v6 * v8 * v7);
    }

    v19 = 0;
    *freq = v8;
    freq[1] = v7;
    freq[2] = v9;
    *((_WORD *)freq + 2) = v5;
    pll_param->postdiv1 = v6;
    pll_param->postdiv2 = v6;
    pll_param->refdiv = v6;
    *(&pll_param->refdiv + 1) = v6;
  }
  else
  {
    puts("find div fail, use default value");
    return -1;
  }

  return v19;
}
