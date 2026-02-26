int __fastcall apply_freq_table(int result)
{
  _DWORD *v1; // [sp+4h] [bp+4h]
  FILE *stream; // [sp+Ch] [bp+Ch]
  int j; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]

  v1 = (_DWORD *)result;
  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: set_vol_and_frq_all_chain enter\n", "board_frq_tuning.c", 1476);
    }

    result = fclose(stream);
  }

  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      result = set_pic_voltage((unsigned __int8)i, (unsigned __int8)v1[i + 86018]);
      for ( j = 0; *v1 > j; ++j )
      {
        result = set_frequency_with_addr_plldatai(v1[256 * i + 2 + j], 0, (unsigned __int8)(2 * j), (unsigned __int8)i);
      }
    }
  }

  return result;
}
