void *__fastcall destroy_tuning_info(void *a1)
{
  FILE *stream; // [sp+Ch] [bp+Ch]

  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: destroy_tuning_info enter\n", "board_frq_tuning.c", 768);
    }

    fclose(stream);
  }

  return memset(a1, 0, (size_t)&off_585DC);
}
