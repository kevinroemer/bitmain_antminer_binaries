void editVoltageforBoard()
{
  FILE *stream; // [sp+8h] [bp+0h]
  int i; // [sp+Ch] [bp+4h]

  for ( i = 0; i <= 15; ++i )
  {
    if ( *((_DWORD *)&cgpu + i + 640568) )
    {
      if ( (unsigned int)log_level > 3 )
      {
        stream = fopen(log_file, "a+");
        if ( stream )
        {
          fprintf(stream, "%s:%d: try to add more 0.1V voltage on chain[%d]\n", "main.c", 7222, i);
        }

        fclose(stream);
      }

      up10_vol_toPIC(i);
    }
  }
}
