void show_hashrate_history()
{
  FILE *pFile_1; // [sp+8h] [bp+0h]
  FILE *pFile_0; // [sp+Ch] [bp+4h]
  FILE *pFile_2; // [sp+10h] [bp+8h]
  FILE *pFile; // [sp+14h] [bp+Ch]
  uint32_t i; // [sp+1Ch] [bp+14h]

  if ( log_level > 3 )
  {
    pFile = fopen(hash_log, "a+");
    if ( pFile )
    {
      fwrite("Unit:THash\n", 1u, 11u, pFile);
    }

    fclose(pFile);
  }

  for ( i = 0; i <= 64; ++i )
  {
    if ( log_level > 3 )
    {
      pFile_0 = fopen(hash_log, "a+");
      if ( pFile_0 )
      {
        fprintf(pFile_0, "hash[%02d]:%9.0f   ", i, thashrate_array[i]);
      }

      fclose(pFile_0);
    }

    if ( !((i + 1) % 5) && log_level > 3 )
    {
      pFile_1 = fopen(hash_log, "a+");
      if ( pFile_1 )
      {
        fputc(10, pFile_1);
      }

      fclose(pFile_1);
    }
  }

  if ( log_level > 3 )
  {
    pFile_2 = fopen(hash_log, "a+");
    if ( pFile_2 )
    {
      fputc(10, pFile_2);
    }

    fclose(pFile_2);
  }
}
