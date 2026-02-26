int32_t __fastcall get_pllparam_divider(
        _BYTE *freq,
        pllparameter_t *pll_param,
        pll_userdivider_t *userdivider,
        float *pll_freq)
{
  float v4; // s0
  int v5; // r4
  int v8; // r5
  int v9; // r7
  int v10; // r8
  int v11; // r6
  int v12; // r0
  float v13; // s3
  float v14; // s12
  int i; // r1
  int v16; // r3
  float v17; // s13
  int v18; // s14
  float v19; // s15
  float v20; // s15
  float v21; // s17

  v5 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 2;
  v13 = 10.0;
  do
  {
    v14 = (float)v12;
    for ( i = 1; i != 8; ++i )
    {
      v16 = (unsigned __int8)i;
      v17 = (float)i * v4;
      do
      {
        v18 = (int)((float)((float)((float)((float)v16 * v17) * v14) / 25.0) + 0.5);
        if ( (unsigned int)(v18 - 16) <= 234 )
        {
          v19 = (float)v18 * (float)(25.0 / (float)v12);
          if ( (v12 != 1 || v19 <= 3125.0) && v19 <= 3200.0 && v19 >= 2000.0 )
          {
            v20 = fabsf(v4 - (float)(v19 / (float)(v16 * i)));
            if ( v13 > v20 )
            {
              v13 = v20;
              v9 = (unsigned __int8)i;
              v5 = (int)((float)((float)((float)((float)v16 * v17) * v14) / 25.0) + 0.5);
              v10 = v16;
              v11 = (unsigned __int8)v12;
              v8 = 1;
            }
          }
        }

        v16 = (unsigned __int8)(v16 + 1);
      }
      while ( v16 != 8 );
    }

    --v12;
  }
  while ( v12 );

  if ( v5 )
  {
    v21 = (float)((float)(25.0 / (float)v11) * (float)v5) / (float)(v8 * (__int16)v10 * (__int16)v9);
    if ( userdivider )
    {
      *(float *)userdivider = v21;
    }

    printf(
      "final refdiv: %d, fbdiv: %d, postdiv1: %d, postdiv2: %d, usr divider: %d, min diff value: %f\n",
      v11,
      v5,
      v10,
      v9,
      v8,
      v13);
    printf("Want freq: %f, Real freq: %f\n", v4, v21);
    *freq = v10;
    freq[1] = v9;
    freq[2] = v11;
    *((_WORD *)freq + 2) = v5;
    pll_param->postdiv1 = v8;
    pll_param->postdiv2 = v8;
    pll_param->refdiv = v8;
    *(&pll_param->refdiv + 1) = v8;
    return 0;
  }
  else
  {
    puts("find div fail, use default value");
    return -1;
  }
}
