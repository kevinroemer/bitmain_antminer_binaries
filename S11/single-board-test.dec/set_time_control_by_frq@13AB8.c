int __fastcall set_time_control_by_frq(int a1)
{
  FILE *v3; // [sp+10h] [bp+8h]
  FILE *v4; // [sp+14h] [bp+Ch]
  FILE *stream; // [sp+1Ch] [bp+14h]

  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: set_time_control_by_frq freqency = %d\n", "board_frq_tuning.c", 467, a1);
    }

    fclose(stream);
  }

  dword_FB5DE0 = 7 * (2 * (16777216 / calculate_core_number(114)) / a1) / 100;
  if ( (unsigned int)log_level > 3 )
  {
    v4 = fopen(log_file, "a+");
    if ( v4 )
    {
      fprintf(v4, "%s:%d: freq=%d\n", "board_frq_tuning.c", 472, a1);
    }

    fclose(v4);
  }

  if ( (unsigned int)log_level > 3 )
  {
    v3 = fopen(log_file, "a+");
    if ( v3 )
    {
      fprintf(
        v3,
        "%s:%d: set real timeout %d, need sleep=%d\n",
        "board_frq_tuning.c",
        473,
        dword_FB5DE0,
        (dword_FB5DD0 + dword_FB5DF8) * dword_FB5DE0);
    }

    fclose(v3);
  }

  return set_time_out_control(dword_FB5DE0);
}
