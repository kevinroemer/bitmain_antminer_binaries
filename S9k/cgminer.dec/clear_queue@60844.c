void clear_queue()
{
  FILE *pFile_0; // [sp+10h] [bp+0h]
  FILE *pFile; // [sp+14h] [bp+4h]

  thash_index = 0;
  length = 0;
  memset(thashrate_array, 0, sizeof(thashrate_array));
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: reset calc...\n", "hash_rate.c", 58, "clear_queue");
    }

    fclose(pFile);
  }

  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(
        pFile_0,
        "%s:%d:%s: thash_index = %d,length = %d\n",
        "hash_rate.c",
        59,
        "clear_queue",
        thash_index,
        length);
    }

    fclose(pFile_0);
  }
}
