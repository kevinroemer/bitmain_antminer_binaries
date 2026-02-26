int __fastcall saving_status_after_test(int a1)
{
  int v1; // r0
  FILE *stream; // [sp+8h] [bp+8h]
  int i; // [sp+Ch] [bp+Ch]
  int j; // [sp+Ch] [bp+Ch]

  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: saving_status_after_test enter\n", "board_frq_tuning.c", 575);
    }

    fclose(stream);
  }

  copyAsicCoreEnabledFlagFromTemp(a1);
  v1 = save_freq_toPIC(a1, (a1 << 10) + 20717428);
  search_over[a1] = 1;
  searchFreqMode[a1] = 25;
  *(_BYTE *)(a1 + 27523756) = 1;
  if ( dword_FB5E5C )
  {
    if ( (unsigned __int8)check_fan(v1) != 1 )
    {
      stop_scan("F:1");
    }
  }

  set_reset_allhashboard(1);
  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      disable_pic_dac((unsigned __int8)i);
    }
  }

  sleep(1u);
  for ( j = 0; j <= 15; ++j )
  {
    if ( *((_DWORD *)&cgpu + j + 640568) )
    {
      enable_pic_dac((unsigned __int8)j);
    }
  }

  sleep(1u);
  return set_reset_allhashboard(0);
}
