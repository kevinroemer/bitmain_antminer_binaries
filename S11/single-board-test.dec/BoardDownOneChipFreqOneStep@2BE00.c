int __fastcall BoardDownOneChipFreqOneStep(int a1)
{
  int result; // r0
  FILE *stream; // [sp+14h] [bp+Ch]
  FILE *v4; // [sp+18h] [bp+10h]
  int v5; // [sp+1Ch] [bp+14h]
  int v6; // [sp+20h] [bp+18h]
  int i; // [sp+24h] [bp+1Ch]

  v6 = 0;
  v5 = -1;
  for ( i = 0; i <= 83; ++i )
  {
    if ( !v6 || last_success_freq[256 * a1 + i] > v6 )
    {
      v5 = i;
      v6 = last_success_freq[256 * a1 + i];
    }
  }

  if ( v5 < 0 )
  {
    if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(
          stream,
          "%s:%d: Fatal Error: BoardDownOneChipFreqOneStep Chain[%d] has Wrong chip index=%d\n",
          "main.c",
          7161,
          a1,
          v5);
      }

      fclose(stream);
    }

    while ( 1 )
    {
      sleep(1u);
    }
  }

  if ( v6 <= 4 )
  {
    if ( (unsigned int)log_level > 3 )
    {
      v4 = fopen(log_file, "a+");
      if ( v4 )
      {
        fprintf(
          v4,
          "%s:%d: Fatal Error: DownOneChipFreqOneStep Chain[%d] has no chip can down freq!!!\n",
          "main.c",
          7168,
          a1);
      }

      fclose(v4);
    }

    while ( 1 )
    {
      sleep(1u);
    }
  }

  result = (unsigned __int8)--last_success_freq[256 * a1 + v5];
  *((_BYTE *)&chain_pic_buf + 128 * a1 + v5 + 2) = last_success_freq[256 * a1 + v5];
  return result;
}
