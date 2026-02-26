void reset_BHB91603_global_arg()
{
  unsigned int *v0; // r8
  int v1; // r7
  unsigned int pattern_number; // r5
  int v3; // r11
  unsigned int *v4; // r12
  unsigned int *v5; // r9
  unsigned int *v6; // lr
  unsigned int v7; // r6
  unsigned int *v8; // r4
  int v9; // r10
  int v10; // t1
  unsigned int *v11; // r0
  int v12; // r3
  int v13; // r2
  unsigned int v14; // [sp+0h] [bp-Ch]
  char *v15; // [sp+4h] [bp-8h]

  v0 = gRepeated_Nonce_Id;
  gBM1391_MISC_CONTROL_reg = 14849;
  v1 = 0;
  reset_global_arg();
  pattern_number = Conf.pattern_number;
  v3 = 3347151;
  v4 = gValid_Nonce_Num;
  v5 = &gAsic_Core_Nonce_Num[0][0][255];
  v6 = gSend_Work_Num;
  v14 = BHB91603_ASIC_NUMBER;
  v7 = 68 * Conf.pattern_number;
  v15 = &cgpu.workdataFilePrefix[4 * BHB91603_ASIC_NUMBER + 60];
  do
  {
    v8 = v5;
    *(_BYTE *)++v3 = 0;
    *v0++ = 0;
    *v4++ = 0;
    *v6++ = 0;
    v9 = 2822252;
    if ( v14 )
    {
      do
      {
        v10 = *(_DWORD *)(v9 + 4);
        v9 += 4;
        v11 = v8 - 256;
        v12 = v10 + v1;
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
      while ( (char *)v9 != v15 );
    }

    v1 += 4;
    v5 += 131072;
  }
  while ( v1 != 16 );
}
