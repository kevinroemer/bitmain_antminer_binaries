int __fastcall init_scan_freq_table(int result, int a2)
{
  int v2; // r0
  int v3; // r0
  int v5; // [sp+14h] [bp+4h]
  FILE *v6; // [sp+1Ch] [bp+Ch]
  FILE *stream; // [sp+20h] [bp+10h]
  int i; // [sp+24h] [bp+14h]

  v5 = result;
  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      if ( (unsigned int)log_level > 3 )
      {
        stream = fopen(log_file, "a+");
        if ( stream )
        {
          v2 = atoi((&freq_pll_1385)[4 * *(_DWORD *)(v5 + 4 * (i + 86034))]);
          fprintf(
            stream,
            "%s:%d: chain[%d] original freq = %d, freq_index = %d\n",
            "board_frq_tuning.c",
            1043,
            i,
            v2,
            *(_DWORD *)(v5 + 4 * (i + 86034)));
        }

        result = fclose(stream);
      }

      *(_DWORD *)(v5 + 4 * (i + 86034)) += a2;
      if ( (unsigned int)log_level > 3 )
      {
        v6 = fopen(log_file, "a+");
        if ( v6 )
        {
          v3 = atoi((&freq_pll_1385)[4 * *(_DWORD *)(v5 + 4 * (i + 86034))]);
          fprintf(
            v6,
            "%s:%d: chain[%d] set freq to %d, freq_index = %d\n",
            "board_frq_tuning.c",
            1045,
            i,
            v3,
            *(_DWORD *)(v5 + 4 * (i + 86034)));
        }

        result = fclose(v6);
      }
    }
  }

  return result;
}
