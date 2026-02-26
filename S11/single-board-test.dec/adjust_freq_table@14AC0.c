void __fastcall adjust_freq_table(int a1, int a2)
{
  FILE *stream; // [sp+Ch] [bp+Ch]
  void *s; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]

  s = malloc(*(_DWORD *)a2);
  if ( !s )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "Assert fail!! %s:%d: malloc fail!\n", "board_frq_tuning.c", 842);
    }

    fclose(stream);
    _assert_fail("flag_table != ((void *)0)", "board_frq_tuning.c", 842u, "adjust_freq_table");
  }

  memset(s, 0, *(_DWORD *)a2);
  for ( i = 0; *(_DWORD *)(a2 + 4) > i; ++i )
  {
    adjust_freq_table_with_flag_table(a2 + (a1 << 10) + 8, (int)s, *(_DWORD *)a2, *(_DWORD *)(a2 + 4));
  }

  free(s);
}
