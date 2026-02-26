void __fastcall set_asic_quality_per_domain(_DWORD *a1, int a2)
{
  FILE *stream; // [sp+Ch] [bp+Ch]
  void *ptr; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]

  ptr = malloc(4 * *a1);
  if ( !ptr )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "Assert fail!! %s:%d: malloc failed", "board_frq_tuning.c", 1656);
    }

    fclose(stream);
    _assert_fail("sum != ((void *)0)", "board_frq_tuning.c", 1656u, "set_asic_quality_per_domain");
  }

  calc_sum_of_all_freq(a1, (int)ptr, a2);
  for ( i = 0; *a1 > i; i += a1[1] )
  {
    sort_array((int)ptr + 4 * i, (int)&a1[256 * a2 + 86370 + i], a1[1]);
  }

  free(ptr);
}
