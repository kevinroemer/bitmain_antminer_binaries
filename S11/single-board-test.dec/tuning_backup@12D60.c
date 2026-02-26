char *__fastcall tuning_backup(char *result)
{
  char *dest; // [sp+4h] [bp+4h]
  FILE *v2; // [sp+8h] [bp+8h]
  FILE *stream; // [sp+Ch] [bp+Ch]

  dest = result;
  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: tuning_backup enter\n", "board_frq_tuning.c", 211);
    }

    result = (char *)fclose(stream);
  }

  if ( dest )
  {
    memcpy(dest, chain_vol_value, 64u);
    memcpy(dest + 64, &last_success_freq, 16384u);
    return (char *)memcpy(dest + 16448, &asic_core_enabled_flag, 4194304u);
  }

  else if ( (unsigned int)log_level > 1 )
  {
    v2 = fopen(log_file, "a+");
    if ( v2 )
    {
      fprintf(v2, "%s:%d: invalid parameter!\n", "board_frq_tuning.c", 215);
    }

    return (char *)fclose(v2);
  }

  return result;
}
