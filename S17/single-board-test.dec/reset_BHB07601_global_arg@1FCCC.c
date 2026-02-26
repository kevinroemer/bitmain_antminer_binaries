void reset_BHB07601_global_arg()
{
  unsigned int *v0; // r9
  unsigned int *v1; // r8
  unsigned int pattern_number; // r5
  unsigned int *v3; // r12
  unsigned int *v4; // r10
  bool *v5; // r7
  int v6; // lr
  unsigned int v7; // r6
  unsigned int *v8; // r4
  int v9; // r11
  int v10; // t1
  unsigned int *v11; // r0
  int v12; // r3
  int v13; // r2
  int v14; // [sp+4h] [bp-10h]
  unsigned int v15; // [sp+8h] [bp-Ch]
  char *v16; // [sp+Ch] [bp-8h]

  v0 = gRepeated_Nonce_Id;
  gBM1397_MISC_CONTROL_reg = 14849;
  v1 = gValid_Nonce_Num;
  reset_global_arg();
  pattern_number = Conf.pattern_number;
  v3 = gSend_Work_Num;
  v4 = &gAsic_Core_Nonce_Num[0][0][671];
  v5 = gSensor_OK[0];
  v15 = BHB07601_ASIC_NUMBER;
  v14 = 3347151;
  v6 = 0;
  v7 = 68 * Conf.pattern_number;
  v16 = &cgpu.workdataFilePrefix[4 * BHB07601_ASIC_NUMBER + 60];
  do
  {
    v8 = v4;
    *v0++ = 0;
    *v1++ = 0;
    *(_BYTE *)++v14 = 0;
    *v3++ = 0;
    v9 = 2822252;
    if ( v15 )
    {
      do
      {
        v10 = *(_DWORD *)(v9 + 4);
        v9 += 4;
        v11 = v8 - 672;
        v12 = v10 + v6;
        do
        {
          v11[1] = 0;
          ++v11;
          v13 = v12 + v7;
          if ( pattern_number )
          {
            do
            {
              *(_DWORD *)(v12 + 52) = 0;
              v12 += 68;
            }
            while ( v12 != v13 );
          }

          v12 = v13;
        }
        while ( v11 != v8 );

        v8 += 1024;
      }
      while ( (char *)v9 != v16 );
    }

    v6 += 4;
    *v5 = 0;
    v5[1] = 0;
    v5[2] = 0;
    v4 += 131072;
    v5[3] = 0;
    v5 += 4;
  }
  while ( v6 != 16 );
}
