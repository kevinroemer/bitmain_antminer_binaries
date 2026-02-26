int DownOneChipFreqOneStep()
{
  int BoardRate; // r7
  int v1; // r4
  int v2; // r5
  int v3; // r0
  const char *v4; // r3
  const char *v5; // r0
  int v6; // r6
  unsigned int v7; // r12
  int v8; // r1
  const char *v9; // r10
  int v10; // r2
  int v11; // r11
  int v12; // r7
  int v13; // r8
  int v14; // r7
  char *v15; // r8
  uint64_t *v16; // r7
  int v17; // r0
  unsigned int v19; // r5
  bool v20; // cc
  int v21; // [sp+4h] [bp-108h]
  char logstr[260]; // [sp+8h] [bp-104h] BYREF

  BoardRate = 0;
  v1 = 0;
  v2 = -1;
  do
  {
    while ( 1 )
    {
      if ( dev->chain_exist[v1] == 1 )
      {
        if ( dev->chain_asic_num[v1] != 18 )
        {
          return 0;
        }

        if ( !BoardRate || GetBoardRate(v1) > BoardRate )
        {
          break;
        }
      }

      if ( ++v1 == 16 )
      {
        goto LABEL_xEF24;
      }
    }

    v3 = v1;
    v2 = v1++;
    BoardRate = GetBoardRate(v3);
  }
  while ( v1 != 16 );

LABEL_xEF24:
  if ( v2 == -1 )
  {
    sprintf(logstr, "Fatal Error: DownOneChipFreqOneStep has Wrong chain index=%d\n", -1);
    writeInitLogFile(logstr);
    return 0;
  }

  v4 = (char *)&dev->temp[5] + v2 + 2;
  v5 = (const char *)dev->chain_asic_num[v2];
  if ( !dev->chain_asic_num[v2] )
  {
    goto LABEL_xF06E;
  }

  v6 = (int)chain_pic_buf;
  v7 = v2 - 1;
  v8 = 0;
  v9 = &_PRETTY_FUNCTION___14401[4 * v2 - 4];
  v10 = -1;
  v4 = nullptr;
  v11 = 384 * (v2 / 3);
  v12 = 31 * (v2 % 3);
  v13 = v11 + v12;
  v14 = v12 + 11;
  v21 = v14;
  v15 = (char *)chain_pic_buf + v13;
  do
  {
    while ( fpga_version > 13 )
    {
      if ( v7 > 12 )
      {
        v14 = 0;
      }
      else
      {
        v6 = *((_DWORD *)v9 + 635);
      }

      if ( v7 > 12 )
      {
        v6 = 11;
      }
      else
      {
        v14 = *((_DWORD *)v9 + 622);
      }

      if ( v7 <= 12 )
      {
        v6 *= 31;
      }

      v16 = &h + 16 * v14;
      if ( v7 <= 12 )
      {
        v6 += 11;
      }

      v14 = (int)&v4[(_DWORD)v16];
      v6 += v14;
      if ( v8 )
      {
        v6 = *(unsigned __int8 *)(v6 + 212);
        if ( v6 <= v8 )
        {
          goto LABEL_xEFB0;
        }

LABEL_xEFCC:
        v8 = v6;
        goto LABEL_xEFAE;
      }

      v8 = *(unsigned __int8 *)(v6 + 212);

LABEL_xEFAE:
      v10 = (int)v4;

LABEL_xEFB0:
      if ( v5 == ++v4 )
      {
        goto LABEL_xEFE0;
      }
    }

    if ( !v8 )
    {
      v8 = (unsigned __int8)v4[(_DWORD)v15 + 11];
      goto LABEL_xEFAE;
    }

    v6 = (unsigned __int8)v4[(_DWORD)v15 + 11];
    if ( v6 > v8 )
    {
      goto LABEL_xEFCC;
    }

    ++v4;
  }
  while ( v5 != v4 );

LABEL_xEFE0:
  v17 = v10 + 1;
  if ( v10 == -1 )
  {
LABEL_xF06E:
    sprintf(logstr, "Fatal Error: DownOneChipFreqOneStep Chain[%d] has Wrong chip index=%d\n", -1, v4);
    writeInitLogFile(logstr);
    return 0;
  }

  if ( v8 <= 4 )
  {
    sprintf(logstr, "Fatal Error: DownOneChipFreqOneStep Chain[%d] has no chip can down freq!!!\n", v2);
    writeInitLogFile(logstr);
    return 0;
  }

  else if ( fpga_version > 13 )
  {
    v19 = v2 - 1;
    v20 = v19 > 12;
    if ( v19 > 12 )
    {
      v8 = 0;
      v17 = 11;
    }
    else
    {
      v4 = "bitmain_c5_detect";
    }

    if ( v19 <= 12 )
    {
      v19 = (unsigned int)&v4[4 * v19];
    }

    if ( !v20 )
    {
      v8 = *(_DWORD *)(v19 + 2488);
      v17 = 31 * *(_DWORD *)(v19 + 2540) + 11;
    }

    --*((_BYTE *)&h + 128 * v8 + v10 + v17 + 212);
    return 1;
  }
  else
  {
    --*((_BYTE *)&h + v11 + v10 + v21 + 212);
    return 1;
  }
}
