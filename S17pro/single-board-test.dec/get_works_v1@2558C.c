int get_works_v1()
{
  unsigned int v0; // r11
  unsigned int v1; // r6
  void *v2; // r0
  cgpu_info *v3; // r5
  unsigned int v4; // r4
  work **v5; // r7
  FILE **v6; // r8
  FILE *v7; // r3
  int v8; // r1
  int v9; // r6
  int v10; // r11
  int v11; // r7
  int *subid; // r1
  int v13; // r3
  int v14; // r5
  unsigned int v15; // r0
  unsigned int v16; // r2
  signed int v17; // t1
  int v19; // [sp+Ch] [bp-118h]
  cgpu_info *v20; // [sp+10h] [bp-114h]
  unsigned int v21; // [sp+14h] [bp-110h]
  int asic_num; // [sp+1Ch] [bp-108h]
  char strFilePath[260]; // [sp+20h] [bp-104h] BYREF

  memset(strFilePath, 0, 256u);
  printf("\n--- %s\n", "get_works_v1");
  if ( Conf.AsicType == 1385 )
  {
    v0 = 50;
  }

  else if ( Conf.AsicType - 13911 <= 1 )
  {
    v0 = 256;
  }
  else
  {
    if ( Conf.AsicType != 5015 )
    {
      write_lcd(0, " AsicType Error ", 16u);
      printf("\n!!!%s: AsicType error\n", "get_works_v1");
      return -1;
    }

    v0 = 672;
  }

  if ( gHashBoard_V9 )
  {
    v21 = 45;
    asic_num = 45;

LABEL_x55F4:
    v1 = 0;
    v19 = 2822252;
    v20 = &cgpu;
    while ( 2 )
    {
      v2 = malloc(v0 * 68 * Conf.pattern_number);
      *(_DWORD *)(v19 + 4) = v2;
      v19 += 4;
      if ( !v2 )
      {
        printf("%s: malloc struct work err!\n", "get_works_v1");
        return -1;
      }

      v3 = v20;
      v4 = 0;
      v5 = &v20->works[127];
      do
      {
        v6 = (FILE **)v3;
        sprintf(strFilePath, "%s%02i%s%03i.txt", 2822128, v1, 2822192, v4);
        v7 = fopen(strFilePath, "r");
        v8 = v4;
        v3->fps[0] = v7;
        ++v4;
        v3 = (cgpu_info *)((char *)v3 + 4);
        if ( !v7 )
        {
          write_lcd(1u, "   Get pattern  ", 16u);
          write_lcd_no_memset(2u, "      Error     ", 16u);
          printf("%s: Open test file %s error\n", "get_works_v1", strFilePath);
          return -1;
        }

        v5[1] = (work *)get_work_hash_board(v1, v8, v7, Conf.pattern_number);
        ++v5;
        fclose(*v6);
      }
      while ( v0 > v4 );

      ++v1;
      v20 = (cgpu_info *)((char *)v20 + 4 * v0);
      if ( v1 < v21 )
      {
        continue;
      }

      break;
    }

    goto LABEL_x569E;
  }

  if ( gHashBoard_BHB91601P || gHashBoard_BHB91601S )
  {
    asic_num = BHB91601_ASIC_NUMBER;
  }
  else
  {
    if ( !gHashBoard_BHB07601 )
    {
      write_lcd(1u, "   Board Name   ", 16u);
      write_lcd_no_memset(2u, "      Error     ", 16u);
      printf("\n!!!%s: Board Name is: %s, error\n", "get_works_v1", Conf.name);
      return -1;
    }

    asic_num = BHB07601_ASIC_NUMBER;
  }

  v21 = asic_num;
  if ( asic_num )
  {
    goto LABEL_x55F4;
  }

LABEL_x569E:
  v9 = cgpu.subid[0];
  cgpu.min_work_subid = cgpu.subid[0];
  if ( Conf.AsicNum == 1 || (v10 = asic_num * v0, v10 <= 0) )
  {
    v15 = cgpu.subid[0];
    v14 = 0;
  }
  else
  {
    v11 = 0;
    subid = cgpu.subid;
    v13 = 0;
    v14 = 0;
    v15 = cgpu.subid[0];
    while ( v10 != ++v13 )
    {
      v17 = subid[1];
      ++subid;
      v16 = v17;
      if ( v17 < (int)v15 )
      {
        v9 = v16;
        v14 = v13;
        v15 = v16;
        v11 = 1;
      }
    }

    if ( v11 )
    {
      cgpu.min_work_subid = v9;
    }
  }

  if ( Conf.pattern_number <= v15 )
  {
    return 0;
  }

  write_lcd(1u, "Get Less Work", 13u);
  printf("%s: cgpu.subid[%d] = %d, is the least pattern number\n", "get_works_v1", v14, cgpu.min_work_subid);
  return -1;
}
