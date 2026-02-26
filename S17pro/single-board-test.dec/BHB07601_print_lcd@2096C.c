void __fastcall BHB07601_print_lcd(unsigned int result)
{
  char v1; // r6
  int v2; // r5
  char *v3; // r1
  bad_chip *v4; // r4
  unsigned int v5; // r7
  int v6; // r0
  char badchip_info[16]; // [sp+8h] [bp-14h] BYREF

  v1 = result;
  display_level_result_on_lcd();
  v2 = v1 & 8;
  memset(badchip_info, 32, sizeof(badchip_info));
  if ( (v1 & 8) != 0 )
  {
    puts("Bad Chip Check OK\n");
    if ( (v1 & 1) != 0 )
    {
      write_lcd_no_memset(1u, "   Pattern OK   ", 16u);
      pattern_test_time = 0;
    }
    else
    {
      write_lcd_no_memset(1u, "   Pattern NG   ", 16u);
      ++pattern_test_time;
    }

    if ( (v1 & 2) != 0 )
    {
      LOWORD(v3) = -17308;
    }
    else
    {
      LOWORD(v3) = -17288;
    }

    HIWORD(v3) = 2;
    write_lcd_no_memset(2u, v3, 16u);
    if ( gEEPROM_error )
    {
      write_lcd_no_memset(3u, "   EEPROM NG   ", 16u);
    }
    else
    {
      write_lcd_no_memset(3u, "   EEPROM OK   ", 16u);
    }
  }
  else
  {
    v4 = &gBad_Chip;
    memset(badchip_info, 32, sizeof(badchip_info));
    printf("BadChip Num=%2d ", gBad_Chip.total_badchip);
    sprintf(badchip_info, "BadChip Num=%2d ", gBad_Chip.total_badchip);
    write_lcd_no_memset(1u, badchip_info, 16u);
    do
    {
      printf("%2d-%4d  %2d-%4d\n", v4->idx[0], v4->nonce_num[0], v4->idx[1], v4->nonce_num[1]);
      v5 = v4->idx[0];
      memset(badchip_info, 32, sizeof(badchip_info));
      if ( v5 )
      {
        if ( v4->idx[1] )
        {
          sprintf(
            badchip_info,
            "%2d-%4d %2d-%4d ",
            v5,
            v4->nonce_num[0],
            v4->idx[1],
            v4->nonce_num[1],
            *(_DWORD *)badchip_info,
            *(_DWORD *)&badchip_info[4],
            *(_DWORD *)&badchip_info[8],
            *(_DWORD *)&badchip_info[12]);
        }
        else
        {
          sprintf(badchip_info, "%2d-%4d ", v5, v4->nonce_num[0]);
        }
      }

      v6 = v2 >> 1;
      v2 += 2;
      write_lcd_no_memset(v6 + 2, badchip_info, 16u);
      v4 = (bad_chip *)((char *)v4 + 8);
    }
    while ( v2 != 4 );

    pattern_test_time = 0;
  }
}
