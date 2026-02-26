void __cdecl store_mhashrate_history(double thash)
{
  double v1; // d0
  FILE *pFile_0; // [sp+8h] [bp+8h]
  FILE *pFile; // [sp+Ch] [bp+Ch]

  if ( thash_index > 64 )
  {
    thash_index = 0;
  }

  if ( log_level > 3 )
  {
    pFile = fopen(hash_log, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%d minutes countue...\n", minutes_11382);
    }

    fclose(pFile);
  }

  if ( log_level > 3 )
  {
    pFile_0 = fopen(hash_log, "a+");
    if ( pFile_0 )
    {
      fprintf(pFile_0, "[%d] array\n", thash_index);
    }

    fclose(pFile_0);
  }

  thashrate_array[thash_index] = v1;
  ++minutes_11382;
  if ( ++length > 64 )
  {
    length = 65;
  }
}
