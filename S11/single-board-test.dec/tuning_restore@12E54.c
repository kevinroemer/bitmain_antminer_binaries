int __fastcall tuning_restore(int result, int a2)
{
  char *src; // [sp+4h] [bp+4h]
  FILE *v4; // [sp+8h] [bp+8h]
  FILE *stream; // [sp+Ch] [bp+Ch]

  src = (char *)result;
  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: tuning_restore enter\n", "board_frq_tuning.c", 227);
    }

    result = fclose(stream);
  }

  if ( src )
  {
    memcpy(chain_vol_value, src, sizeof(chain_vol_value));
    memcpy(last_success_freq, src + 64, sizeof(last_success_freq));
    memcpy(&asic_core_enabled_flag, src + 16448, 4194304u);
    return set_vol_and_frq(a2, chain_vol_value[a2], last_success_freq[256 * a2]);
  }

  else if ( (unsigned int)log_level > 1 )
  {
    v4 = fopen(log_file, "a+");
    if ( v4 )
    {
      fprintf(v4, "%s:%d: invalid parameter!\n", "board_frq_tuning.c", 231);
    }

    return fclose(v4);
  }

  return result;
}
