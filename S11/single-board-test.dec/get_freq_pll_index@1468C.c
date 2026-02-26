int __fastcall get_freq_pll_index(int a1)
{
  FILE *stream; // [sp+10h] [bp+8h]
  unsigned int i; // [sp+14h] [bp+Ch]

  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: get_freq_pll_index enter freq_value = %d\n", "board_frq_tuning.c", 720, a1);
    }

    fclose(stream);
  }

  for ( i = 0; i < 106; ++i )
  {
    if ( atoi((&freq_pll_1385)[4 * i]) == a1 )
    {
      return i;
    }
  }

  return -1;
}
