void reset_V9_global_arg()
{
  unsigned int *v0; // r8
  unsigned int *v1; // r12
  int v2; // r11
  unsigned int pattern_number; // r5
  unsigned int *v4; // lr
  unsigned int *v5; // r9
  int v6; // r7
  unsigned int v7; // r6
  int v8; // r10
  unsigned int *v9; // r4
  int v10; // t1
  unsigned int *v11; // r0
  int v12; // r3
  int v13; // r2

  v0 = gRepeated_Nonce_Id;
  reset_global_arg();
  v1 = gValid_Nonce_Num;
  v2 = 3347151;
  pattern_number = Conf.pattern_number;
  v4 = gSend_Work_Num;
  v5 = &gAsic_Core_Nonce_Num[0][0][49];
  v6 = 0;
  v7 = 68 * Conf.pattern_number;
  do
  {
    v8 = 2822252;
    v9 = v5;
    *(_BYTE *)++v2 = 0;
    *v0++ = 0;
    *v1++ = 0;
    *v4++ = 0;
    do
    {
      v10 = *(_DWORD *)(v8 + 4);
      v8 += 4;
      v11 = v9 - 50;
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
      while ( v9 != v11 );

      v9 += 1024;
    }
    while ( v8 != 2822432 );

    v6 += 4;
    v5 += 131072;
  }
  while ( v6 != 16 );
}
