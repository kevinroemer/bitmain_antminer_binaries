int __fastcall board_init(_BYTE *a1)
{
  int PICvoltageFromValue; // r0
  int result; // r0
  int crc_count; // r0
  int v4; // r0
  unsigned int v5; // r0
  FILE *v7; // [sp+14h] [bp+Ch]
  FILE *v8; // [sp+18h] [bp+10h]
  FILE *v9; // [sp+1Ch] [bp+14h]
  FILE *v10; // [sp+20h] [bp+18h]
  FILE *v11; // [sp+24h] [bp+1Ch]
  FILE *stream; // [sp+28h] [bp+20h]
  int v13; // [sp+2Ch] [bp+24h]

  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: board_init enter, chain_index = %d\n", "board_frq_tuning.c", 323, a1);
    }

    fclose(stream);
  }

  a1[27523756] = 0;
  PICvoltageFromValue = getPICvoltageFromValue(930);
  result = set_pic_voltage((unsigned __int8)a1, PICvoltageFromValue);
  if ( dword_7B4C78 )
  {
    if ( (unsigned int)log_level > 3 )
    {
      v11 = fopen(log_file, "a+");
      if ( v11 )
      {
        fprintf(v11, "%s:%d: \n--- check asic number\n", "board_frq_tuning.c", 332);
      }

      fclose(v11);
    }

    v13 = 0;
    result = check_asic_reg_oneChain(a1, (unsigned __int8)CHIP_ADDRESS);
    if ( (unsigned int)log_level > 3 )
    {
      v10 = fopen(log_file, "a+");
      if ( v10 )
      {
        fprintf(
          v10,
          "%s:%d: check chain[%d]: asicNum = %d\n",
          "board_frq_tuning.c",
          338,
          a1,
          (unsigned __int8)a1[23312792]);
      }

      result = fclose(v10);
    }

    while ( a1[23312792] != 84 )
    {
      if ( ++v13 > 6 )
      {
        if ( (unsigned int)log_level > 3 )
        {
          v8 = fopen(log_file, "a+");
          if ( v8 )
          {
            crc_count = get_crc_count();
            fprintf(v8, "%s:%d: After Get ASIC NUM CRC error counter=%d\n", "board_frq_tuning.c", 346, crc_count);
          }

          fclose(v8);
        }

        isNoBoardError = 1;
        if ( (unsigned int)log_level > 3 )
        {
          v7 = fopen(log_file, "a+");
          if ( v7 )
          {
            fprintf(
              v7,
              "%s:%d: The AsicNum=%d on chain[%d]\n",
              "board_frq_tuning.c",
              350,
              (unsigned __int8)a1[23312792],
              a1);
          }

          fclose(v7);
        }

        a1[27523756] = 1;
        search_over[(_DWORD)a1] = 1;
        searchFreqMode[(_DWORD)a1] = 25;
        a1[20684516] = 0;
        if ( isChipNumOK_Once )
        {
          v4 = sprintf((char *)search_failed_info, "J%d:3", a1 + 1);
        }
        else
        {
          v4 = sprintf((char *)search_failed_info, "J%d:2", a1 + 1);
        }

        v5 = saveSearchFailedFlagInfo(v4);
        searchStatus = 2;
        while ( 1 )
        {
          processTEST(v5);
          v5 = sleep(1u);
        }
      }

      set_reset_hashboard(a1, 1);
      disable_pic_dac((unsigned __int8)a1);
      sleep(1u);
      enable_pic_dac((unsigned __int8)a1);
      sleep(1u);
      set_reset_hashboard(a1, 1);
      sleep(3u);
      set_reset_hashboard(a1, 0);
      sleep(1u);
      a1[23312792] = 0;
      result = check_asic_reg_oneChain(a1, (unsigned __int8)CHIP_ADDRESS);
      if ( (unsigned int)log_level > 3 )
      {
        v9 = fopen(log_file, "a+");
        if ( v9 )
        {
          fprintf(
            v9,
            "%s:%d: retry check chain[%d]: asicNum = %d\n",
            "board_frq_tuning.c",
            387,
            a1,
            (unsigned __int8)a1[23312792]);
        }

        result = fclose(v9);
      }
    }
  }

  return result;
}
