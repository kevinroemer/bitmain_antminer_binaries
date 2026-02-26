void init_exist_chain_table()
{
  FILE *stream; // [sp+Ch] [bp+4h]
  int j; // [sp+10h] [bp+8h]
  int i; // [sp+14h] [bp+Ch]

  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) == 1 )
    {
      for ( j = 0; j <= 15; ++j )
      {
        if ( !exist_chain[j] )
        {
          exist_chain[j] = i;
          break;
        }
      }

      ++total_exist_chain_num;
    }
  }

  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: total_exist_chain_num = %d\n", "main.c", 13963, total_exist_chain_num);
    }

    fclose(stream);
  }
}
