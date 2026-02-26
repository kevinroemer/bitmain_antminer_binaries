void forceAddVoltageforBoard()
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
          fprintf(stream, "%s:%d: Force to add more 0.1V voltage on chain[%d]\n", "main.c", 7238, i);
        }

        fclose(stream);
      }

      Force_up10_vol_toPIC(i);
    }
  }
}
