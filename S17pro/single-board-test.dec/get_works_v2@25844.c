int get_works_v2()
{
  _BOOL4 v0; // r10
  FILE *v1; // r0
  unsigned int pattern_number; // r3
  int v3; // r11
  int v4; // r8
  int v5; // r9
  void *v6; // r0
  unsigned int v7; // r3
  int v8; // r6
  int v9; // r4
  int v10; // r1
  int work_hash_board; // r0
  unsigned int v12; // r1
  int v14; // lr
  unsigned int v15; // r0
  int v16; // r6
  _BOOL4 v17; // r12
  int *subid; // r1
  int v19; // r3
  unsigned int v20; // r2
  signed int v21; // t1
  unsigned int v22; // [sp+4h] [bp-110h]
  unsigned int asic_num; // [sp+8h] [bp-10Ch]
  char strFilePath[260]; // [sp+10h] [bp-104h] BYREF

  memset(strFilePath, 0, 256u);
  printf("\n--- %s\n", "get_works_v2");
  if ( Conf.AsicType == 5015 )
  {
    v0 = gHashBoard_BHB07601;
    if ( gHashBoard_BHB07601 )
    {
      asic_num = Conf.AsicNum;
      sprintf(strFilePath, "%s%s.txt", cgpu.workdataPathPrefix, cgpu.workdataFilePrefix);
      v1 = fopen(strFilePath, "r");
      cgpu.fps[0] = v1;
      if ( v1 )
      {
        pattern_number = Conf.pattern_number;
        if ( Conf.pattern_number > 8 )
        {
          printf("%s: pattern_num %d too large\n", "get_works_v2", Conf.pattern_number);
          return -1;
        }
        else
        {
          if ( asic_num )
          {
            v3 = 2822252;
            v4 = 0;
            v5 = 2822764;
            while ( 1 )
            {
              v22 = pattern_number;
              v6 = malloc(45696 * pattern_number);
              v7 = v22;
              *(_DWORD *)(v3 + 4) = v6;
              v3 += 4;
              if ( !v6 )
              {
                printf("%s: malloc struct work err!\n", "get_works_v2");
                return -1;
              }

              v8 = v5;
              v9 = 0;
              while ( 1 )
              {
                v10 = v9++;
                work_hash_board = get_work_hash_board(v4, v10, cgpu.fps[0], v7);
                v12 = Conf.pattern_number;
                *(_DWORD *)(v8 + 4) = work_hash_board;
                v8 += 4;
                skip_rows(cgpu.fps[0], 8 - v12);
                if ( v9 == 672 )
                {
                  break;
                }

                v7 = Conf.pattern_number;
              }

              ++v4;
              v5 += 2688;
              if ( asic_num == v4 )
              {
                break;
              }

              pattern_number = Conf.pattern_number;
            }

            fclose(cgpu.fps[0]);
            v14 = cgpu.subid[0];
            cgpu.min_work_subid = cgpu.subid[0];
            if ( (int)(672 * asic_num) > 0 )
            {
              v17 = 0;
              subid = cgpu.subid;
              v19 = 0;
              v16 = 0;
              v15 = cgpu.subid[0];
              while ( 672 * asic_num != ++v19 )
              {
                v21 = subid[1];
                ++subid;
                v20 = v21;
                if ( v21 < (int)v15 )
                {
                  v14 = v20;
                  v17 = v0;
                  v15 = v20;
                  v16 = v19;
                }
              }

              if ( v17 )
              {
                cgpu.min_work_subid = v14;
              }
            }
            else
            {
              v15 = cgpu.subid[0];
              v16 = 0;
            }
          }
          else
          {
            fclose(v1);
            v15 = cgpu.subid[0];
            v16 = 0;
            cgpu.min_work_subid = cgpu.subid[0];
          }

          if ( Conf.pattern_number > v15 )
          {
            write_lcd(1u, "Get Less Work", 13u);
            printf("%s: cgpu.subid[%d] = %d, is the least pattern number\n", "get_works_v2", v16, cgpu.min_work_subid);
            return -1;
          }
          else
          {
            return 0;
          }
        }
      }
      else
      {
        write_lcd(1u, "   Get pattern  ", 16u);
        write_lcd_no_memset(2u, "      Error     ", 16u);
        printf("%s: Open test file %s error\n", "get_works_v2", strFilePath);
        return -1;
      }
    }
    else
    {
      write_lcd(1u, "   Board Name   ", 16u);
      write_lcd_no_memset(2u, "      Error     ", 16u);
      printf("\n!!!%s: Board Name is: %s, error\n", "get_works_v2", Conf.name);
      return -1;
    }
  }
  else
  {
    write_lcd(0, " AsicType Error ", 16u);
    printf("\n!!!%s: AsicType error\n", "get_works_v2");
    return -1;
  }
}
